#ifndef ACCOUNT_H
#define ACCOUNT_H
#include <string>
#include "linklist.h"
#include <fstream>
#include <iostream>
using namespace std;

class account
{
private:
    string name;
    int number;
    string username;
    string password;
public:
    account();

    string get_name();
    void set_name(string);

    int get_number();
    void set_number(int);

    string get_username();
    void set_username(string);

    string get_password();
    void set_password(string);

    bool check_account_for_sign_in();

    bool check_account_for_sign_up();

    void create_account();

    void masterlinklist(task_linklist&);

    void save_changes(task_linklist , string);

};

#endif // ACCOUNT_H
