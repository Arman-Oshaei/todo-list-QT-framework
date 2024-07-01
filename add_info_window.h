#ifndef ADD_INFO_WINDOW_H
#define ADD_INFO_WINDOW_H

#include <QDialog>
#include <account.h>
#include <linklist.h>
namespace Ui {
class add_info_window;
}

class add_info_window : public QDialog
{
    Q_OBJECT

public:
    explicit add_info_window(task_linklist& ,account & ,string, string , string ,QWidget *parent = nullptr);
    ~add_info_window();

private slots:
    void on_save_clicked();

private:
    Ui::add_info_window *ui;
    task_linklist list;
    account master;
    string information;
    string colour;
    string type;
};

#endif // ADD_INFO_WINDOW_H
