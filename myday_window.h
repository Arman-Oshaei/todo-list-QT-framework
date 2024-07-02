#ifndef MYDAY_WINDOW_H
#define MYDAY_WINDOW_H

#include <QDialog>
#include "linklist.h"
#include "account.h"
namespace Ui {
class Myday_window;
}

class Myday_window : public QDialog
{
    Q_OBJECT

public:
    explicit Myday_window(task_linklist& , account& ,QWidget *parent = nullptr);
    ~Myday_window();

private slots:
    void on_exit_clicked();

    void on_done_clicked();

private:
    Ui::Myday_window *ui;
    account master;
    task_linklist list;
};

#endif // MYDAY_WINDOW_H
