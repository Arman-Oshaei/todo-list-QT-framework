#ifndef EXTRA_WINDOW_H
#define EXTRA_WINDOW_H

#include <QDialog>
#include <QFileDialog>
#include <account.h>
#include <linklist.h>
namespace Ui {
class extra_window;
}

class extra_window : public QDialog
{
    Q_OBJECT

public:
    explicit extra_window(task_linklist& , account& , QWidget *parent = nullptr);
    ~extra_window();

private slots:
    void on_creatPDF_clicked();

    void on_exit_clicked();

private:
    Ui::extra_window *ui;
    task_linklist list;
    account master;
};

#endif // EXTRA_WINDOW_H
