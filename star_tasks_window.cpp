#include "star_tasks_window.h"
#include "ui_star_tasks_window.h"
#include <QString>
#include "function.h"
#include <sstream>
#include "main_window.h"

star_tasks_window::star_tasks_window(task_linklist& new_list , account& new_account , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::star_tasks_window)
    , master(new_account)
    , list (new_list)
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

star_tasks_window::~star_tasks_window()
{
    delete ui;
}

void star_tasks_window::on_exit_clicked()
{
    master.save_changes(list , ui->comboBox->currentText().toStdString());
    main_window* window = new main_window(master);
    window->show();
    this->close();
}


void star_tasks_window::on_show_clicked()
{
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == ui->comboBox->currentText().toStdString()){
            if(list[i].color != "green"){
                colour = list[i].color;
            }
            ui->tasks->setStyleSheet(QString::fromStdString(color(list[i].color)));
            break;
        }
    }
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == ui->comboBox->currentText().toStdString()){
            if(list[i].status == "star"){
                ui->tasks->addItem(QString::fromStdString(list[i].task +
                                                          " => " + list[i].info));
            }
        }
    }
}


void star_tasks_window::on_delete_2_clicked()
{
    QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
    delete item;
}


void star_tasks_window::on_complete_clicked()
{
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == ui->comboBox->currentText().toStdString()){
            string line;
            istringstream ss(ui->tasks->currentItem()->text().toStdString());
            getline(ss , line , '=');
            line.erase(line.size() - 1);
            if(line == list[i].task){
                task_data tmp;
                tmp.type = ui->comboBox->currentText().toStdString();
                tmp.color = colour;
                tmp.status = "complete";
                tmp.task = list[i].task;
                list[i].type = "delete type";
                list << tmp;
                QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
                delete item;
                break;
            }
        }
    }

}

