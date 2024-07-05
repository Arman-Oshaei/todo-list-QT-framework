#include "main_window.h"
#include "ui_main_window.h"
#include "task_window.h"
#include "costume_list.h"
#include "planned_window.h"
#include "myday_window.h"
#include "star_tasks_window.h"
#include <QString>
#include <QDate>
//#include "pdf_window.h"
#include "extra_window.h"

main_window::main_window(account& switch_account , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::main_window)
    , master(switch_account)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->name->setText(QString::fromStdString(master.get_name()));
    master.masterlinklist(list);
    int today_task = 0;
    for(int i = 0 ; i < list.get_size() ; i++){
        if(list[i].info == QDate::currentDate().toString().toStdString()){
            today_task ++;
        }
    }

    if(today_task == 0){
        ui->number->hide();
        ui->redbutton->hide();
    }
    else{
        ui->number->setText(QString::number(today_task));
    }
}

main_window::~main_window()
{
    delete ui;
}

void main_window::on_exit_clicked()
{
    this->close();
}


void main_window::on_task_clicked()
{
    task_window* window = new task_window(list , master);
    window->show();
    this->close();
}


void main_window::on_costume_list_clicked()
{
    costume_list* window = new costume_list(list , master);
    window->show();
    this->close();
}


void main_window::on_planned_clicked()
{
    planned_window* window = new planned_window(list , master);
    window->show();
    this->close();
}


void main_window::on_my_day_clicked()
{
    Myday_window* window = new Myday_window(list , master);
    window->show();
    this->close();
}


void main_window::on_important_clicked()
{
    star_tasks_window* window = new star_tasks_window(list , master);
    window->show();
    this->close();

}


void main_window::on_pdf_clicked()
{

    //pdf_window* window = new pdf_window(list , master);
    //window->show();
    extra_window* window = new extra_window(list , master);
    window->show();
    this->close();
}

