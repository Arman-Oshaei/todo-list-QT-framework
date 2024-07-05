#include "task_window.h"
#include "ui_task_window.h"
#include <vector>
#include "function.h"
#include <iostream>
#include <QMessageBox>
#include "add_info_window.h"
#include "main_window.h"
#include <QFont>
using namespace std;


task_window::task_window(task_linklist& new_list , account & new_account,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::task_window)
    , master(new_account)
    , list(new_list)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->task_text->setPlaceholderText("new task");

    ui->completed->setDragEnabled(true);
    ui->completed->setDropIndicatorShown(true);
    ui->completed->setAcceptDrops(true);
    ui->completed->setDefaultDropAction(Qt::MoveAction);

    ui->tasks->setDragEnabled(true);
    ui->tasks->setDropIndicatorShown(true);
    ui->tasks->setAcceptDrops(true);
    ui->tasks->setDefaultDropAction(Qt::MoveAction);

    vector<string> type_list;
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == "planned")
            continue;
        type_list.push_back(list[i].type);
    }
    sort(type_list.begin() , type_list.end());
    auto it = unique(type_list.begin() , type_list.end());
    type_list.erase(it , type_list.end());
    for (auto element : type_list){
        ui->comboBox->addItem(QString::fromStdString(element));
    }
}

task_window::~task_window()
{
    delete ui;
}

void task_window::on_exit_clicked()
{
    main_window* window = new main_window(master);
    window->show();
    this->close();
}


void task_window::on_add_clicked()
{
    QListWidgetItem *item = new QListWidgetItem(ui->task_text->text() , ui->tasks);

    ui->tasks->addItem(item);
    item->setFlags(item->flags() | Qt::ItemIsEditable);
    ui->task_text->clear();
    ui->task_text->setFocus();

}


void task_window::on_delete_task_clicked()
{
    QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
    delete item;
}


void task_window::on_save_clicked()
{
    for(int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == ui->comboBox->currentText().toStdString()){
            if(list[i].status == "star")
                continue;
            list[i].type = "delete type";
        }
    }
    for ( int i = 0 ; i < ui->tasks->count() ; i++){
        task_data tmp;
        tmp.type = ui->comboBox->currentText().toStdString();
        tmp.color = colour;
        tmp.status = "uncomplete";
        tmp.task = ui->tasks->item(i)->text().toStdString();
        list << tmp;
    }

    for ( int i = 0 ; i < ui->completed->count() ; i++){
        task_data tmp;
        tmp.type = ui->comboBox->currentText().toStdString();
        tmp.color = "green";
        tmp.status = "complete";
        tmp.task = ui->completed->item(i)->text().toStdString();
        list << tmp;
    }
    master.save_changes(list , ui->comboBox->currentText().toStdString());
}


void task_window::on_show_clicked()
{
    string type_name = ui->comboBox->currentText().toStdString();
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == type_name){
            if(list[i].color != "green"){
                colour =list[i].color;
            }
            QString csscode;
            csscode = "background-color:rgba(0 ,0 , 0 , 0.7);color: rgb(255, 0, 0);border:none;border-bottom: 2px solid rgba( 105 , 118 , 132 , 255);padding-bottom: 7px;";
            csscode += QString::fromStdString(color(list[i].color));
            QFont font = ui->tasks->font();
            font.setItalic(true);
            font.setPointSize(16);
            ui->tasks->setFont(font);
            ui->tasks->setStyleSheet(csscode);
            break;
        }
    }
    for ( int i = 0 ; i < list.get_size() ; i++){
        if(list[i].type == type_name){
            if(list[i].status == "uncomplete")
                ui->tasks->addItem(QString::fromStdString(list[i].task));
            else if (list[i].status == "complete"){
                ui->completed->addItem(QString::fromStdString(list[i].task));
            }
        }
    }
}




void task_window::on_important_clicked()
{
    QListWidgetItem* item = ui->tasks->takeItem(ui->tasks->currentRow());
    add_info_window *window =new add_info_window(list , master ,
                                                 ui->comboBox->currentText().toStdString()
                                                , item->text().toStdString() , colour);
    window->show();
    delete item;
}

