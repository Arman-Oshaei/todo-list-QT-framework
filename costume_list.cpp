#include "costume_list.h"
#include "ui_costume_list.h"
#include "task_window.h"
#include "main_window.h"

costume_list::costume_list(task_linklist& new_list, account& new_accout , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::costume_list)
    , master(new_accout)
    , list(new_list)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->list_name->setPlaceholderText("list name");
    ui->color->setPlaceholderText("color");
    ui->black->setChecked(true);
}

costume_list::~costume_list()
{
    delete ui;
}

void costume_list::on_ok_clicked()
{
    task_data tmp;
    tmp.type = ui->list_name->text().toStdString();

    if (ui->black->isChecked()){
        tmp.color = "black";
    }
    else if (ui->pink->isChecked()){
        tmp.color = "pink";
    }
    else if (ui->yellow->isChecked()){
        tmp.color = "yellow";
    }
    else if (ui->red->isChecked()){
        tmp.color = "red";
    }
    else if (ui->purple->isChecked()){
        tmp.color = "purple";
    }
    else if(ui->orange->isChecked()){
        tmp.color = "orange";
    }
    else if(ui->blue->isChecked()){
        tmp.color = "blue";
    }

    tmp.status = "uncomplete";
    list << tmp;
    task_window* window = new task_window(list , master);
    window->show();
    this->close();
}


void costume_list::on_exit_clicked()
{
    main_window* window = new main_window(master);
    window->show();
    this->close();
}

