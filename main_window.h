#ifndef MAIN_WINDOW_H
#define MAIN_WINDOW_H

#include <QDialog>
#include "account.h"

namespace Ui {
class main_window;
}

class main_window : public QDialog
{
    Q_OBJECT

public:
    explicit main_window(account& , QWidget *parent = nullptr);
    ~main_window();

private slots:
    void on_exit_clicked();

    void on_task_clicked();

    void on_costume_list_clicked();

    void on_planned_clicked();

    void on_my_day_clicked();

    void on_important_clicked();

    void on_pdf_clicked();

private:
    Ui::main_window *ui;
    account master;
    task_linklist list;
};

#endif // MAIN_WINDOW_H
