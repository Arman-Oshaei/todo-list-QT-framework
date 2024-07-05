#include "sign_up_window.h"
#include "ui_sign_up_window.h"
#include "account.h"
#include "sign_in_window.h"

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
    ui->error_name->hide();
    ui->error_number->hide();
    ui->error_username->hide();
    ui->error_password->hide();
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
    ui->error_name->hide();
    ui->error_number->hide();
    ui->error_username->hide();
    ui->error_password->hide();
    bool complete_slot = true;
    if(ui->name->text().isEmpty()){
        ui->error_name->show();
        complete_slot = false;
    }
    if(ui->number->text().isEmpty()){
        ui->error_number->show();
        complete_slot = false;
    }
    if(ui->username->text().isEmpty()){
        ui->error_username->show();
        complete_slot = false;
    }
    if(ui->password->text().isEmpty()){
        ui->error_password->show();
        complete_slot = false;
    }

    if (complete_slot){
        master.set_name(ui->name->text().toStdString());
        master.set_username(ui->username->text().toStdString());;
        master.set_number(ui->number->text().toInt());
        master.set_password(ui->password->text().toStdString());
        if(master.check_account_for_sign_up()){
            master.create_account();
            sign_in_window* window = new sign_in_window();
            window->show();
            this->close();
        }
        else{
            ui->error->show();
        }
    }
}

