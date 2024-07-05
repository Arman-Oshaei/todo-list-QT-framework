#include "extra_window.h"
#include "ui_extra_window.h"
#include "main_window.h"
#include <QTextDocument>
#include <QPrinter>

extra_window::extra_window(task_linklist& new_list , account& new_account ,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::extra_window)
    , list(new_list)
    , master(new_account)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    vector<string> type_list;
    for ( int i = 0 ; i < list.get_size() ; i++){
        type_list.push_back(list[i].type);
    }
    sort(type_list.begin() , type_list.end());
    auto it = unique(type_list.begin() , type_list.end());
    type_list.erase(it , type_list.end());
    for (auto element : type_list){
        ui->comboBox->addItem(QString::fromStdString(element));
    }
}

extra_window::~extra_window()
{
    delete ui;
}

void extra_window::on_creatPDF_clicked()
{
    QString fileName = QFileDialog::getSaveFileName((QWidget*)0 , "Export PDF" , QString() , "*.pdf");
    if(QFileInfo(fileName).suffix().isEmpty()){
        fileName.append(".pdf");
    }

    QPrinter printer(QPrinter::PrinterResolution);
    printer.setOutputFormat(QPrinter::PdfFormat);
    printer.setOutputFileName(fileName);

    QString tasks ="<body><h>" + QString::fromStdString(master.get_name()) +
                    " ( "  + ui->comboBox->currentText() + " ) " + "</h>";

    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == ui->comboBox->currentText().toStdString()){
            tasks += "<p>";
            if(list[i].status == "complete"){
                tasks += "<complete>";
                tasks += list[i].task;
                tasks += "</complete>";
            }
            else if(list[i].status == "uncomplete"){
                tasks += "<uncomplete>";
                tasks += list[i].task;
                tasks += "</uncomplete>";
            }
            else if(list[i].status == "planned"){
                tasks += "<planned>";
                tasks += list[i].info + " => ";
                tasks += list[i].task;
                tasks += "</planned>";
            }
            else if(list[i].status == "star"){
                tasks += "<star>";
                tasks += list[i].task + " => ";
                tasks += list[i].info ;
                tasks += "</star>";
            }
            tasks += "</p>";
        }
    }
    tasks += "</body>";

    QTextDocument doc;
    doc.setDefaultStyleSheet("body {color:black; font-size:16px;}"
                             "star {text-decoration:underline; font-style:italic; font-weight:bold; font-size:18px;}"
                             "planned {font-style:italic;}"
                             "complete {color:green; text-decoration:line-through;}"
                             "uncomplete {color:red;}");
    doc.setHtml(tasks);
    doc.print(&printer);
}


void extra_window::on_exit_clicked()
{
    main_window* window = new main_window(master);
    window->show();
    this->close();

}

