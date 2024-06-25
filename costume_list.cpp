#include "costume_list.h"
#include "ui_costume_list.h"
#include "task_window.h"

costume_list::costume_list(account& new_accout , QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::costume_list)
    , master(new_accout)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->list_name->setPlaceholderText("list name");
    ui->color->setPlaceholderText("color");
}

costume_list::~costume_list()
{
    delete ui;
}

void costume_list::on_ok_clicked()
{
    task_window* window = new task_window(master);
    window->show();
    this->close();
}

