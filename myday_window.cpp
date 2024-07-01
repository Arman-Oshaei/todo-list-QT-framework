#include "myday_window.h"
#include "ui_myday_window.h"
#include <QDate>

Myday_window::Myday_window(task_linklist& new_list , account& new_account , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Myday_window)
    , master(new_account)
    , list(new_list)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    string today = QDate::currentDate().toString().toStdString();
    for (int i = 0 ; i < list.get_size() ; i++){
        if (list[i].type == "planned"){
            if(list[i].info == today)
                ui->tasks->addItem(QString::fromStdString(list[i].info + " -> " + list[i].task));
            else{
                list[i].type = "delete type";
            }
        }
    }
}

Myday_window::~Myday_window()
{
    delete ui;
}

void Myday_window::on_exit_clicked()
{
    this->close();
}

