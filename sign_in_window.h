#ifndef SIGN_IN_WINDOW_H
#define SIGN_IN_WINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class sign_in_window;
}
QT_END_NAMESPACE

class sign_in_window : public QMainWindow
{
    Q_OBJECT

public:
    sign_in_window(QWidget *parent = nullptr);
    ~sign_in_window();

private slots:
    void on_exit_clicked();

    void on_sign_in_clicked();

    void on_sign_up_clicked();

    void on_show_password_clicked();

private:
    Ui::sign_in_window *ui;
};
#endif // SIGN_IN_WINDOW_H
