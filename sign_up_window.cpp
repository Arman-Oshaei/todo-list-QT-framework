#include "sign_up_window.h"
#include "ui_sign_up_window.h"
#include "account.h"

sign_up_window::sign_up_window(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::sign_up_window)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    ui->name->setPlaceholderText("name");
    ui->username->setPlaceholderText("username");
    ui->number->setPlaceholderText("number");
    ui->password->setPlaceholderText("password");
    ui->error->hide();
}

sign_up_window::~sign_up_window()
{
    delete ui;
}

void sign_up_window::on_exit_clicked()
{
    this->close();
}


void sign_up_window::on_sign_up_clicked()
{
    account master;
    master.set_name(ui->name->text().toStdString());
    master.set_username(ui->username->text().toStdString());;
    master.set_number(ui->number->text().toInt());
    master.set_password(ui->password->text().toStdString());
    if(master.check_account_for_sign_up()){
        master.create_account();
        this->close();
    }
    else{
        ui->error->show();
    }
}

