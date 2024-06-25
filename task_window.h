#ifndef TASK_WINDOW_H
#define TASK_WINDOW_H

#include <QDialog>
#include "account.h"

namespace Ui {
class task_window;
}

class task_window : public QDialog
{
    Q_OBJECT

public:
    explicit task_window(account &,QWidget *parent = nullptr);
    ~task_window();

private slots:
    void on_exit_clicked();

    void on_add_clicked();

    void on_delete_task_clicked();

private:
    Ui::task_window *ui;
    account master;
};

#endif // TASK_WINDOW_H
