#include "account.h"
#include "task_data.h"
#include <sstream>

account::account() {}

void account::set_name(string a){
    name = a;
}
string account::get_name(){
    return name;
}

void account::set_number(int a){
    number = a;
}
int account::get_number(){
    return number;
}

void account::set_username(string a){
    username = a;
}
string account::get_username(){
    return username;
}

void account::set_password(string a){
    password = a;
}
string account::get_password(){
    return password;
}

bool account::check_account_for_sign_in(){
    ifstream myfile("user.csv", ios::out | ios::app);
    if (myfile.is_open()){
        string line;
        while (getline(myfile , line , ',')){
            if (line == this->username){
                getline(myfile , line , ',');
                if(line == this->password){
                    getline(myfile , line , ',');
                    this->name = line;
                    myfile >> this->number;
                    myfile.close();
                    return true;
                }
                else{
                    getline(myfile , line);
                }
            }
            else {
                getline(myfile , line);
            }
        }
        myfile.close();
        return false;
    }
    else {
        cout << "can`t open file for check account to sign in" << endl;
        return false;
    }
}

bool account::check_account_for_sign_up(){
    ifstream myfile("user.csv", ios::out | ios::app);
    if (myfile.is_open()){
        string line;
        while (getline (myfile , line , ',')){
            if (line == this->username){
                return false;
            }
            else {
                getline (myfile , line);
            }
        }
        myfile.close();
        return true;
    }
    else {
        cout << "can`t open file for check account to sign in" << endl;
        return false;
    }
}

void account::create_account(){
    ofstream myfile("user.csv", ios::out | ios::app);
    if(myfile.is_open()){
        myfile << this->username << ','
               << this->password << ','
               << this->name << ','
               << this->number << endl;
        myfile.close();
    }
    else{
        cout << "can`t create account" << endl;
    }
}

void account::masterlinklist(task_linklist& list){
    ifstream myfile("task.csv", ios::out | ios::app);
    if (myfile.is_open()){
        string line;

        while(getline (myfile , line , ',')){
            if (line == this->username){
                task_data data;
                getline(myfile , line , ',');
                data.type = line;

                getline(myfile , line , ',');
                data.color = line;

                getline(myfile , line , ',');
                data.status = line;

                if(data.status == "star" || data.status == "planned"){
                    getline(myfile , line , ',');
                    data.task = line;
                    getline(myfile , line);
                    data.info = line;
                }
                else {
                    getline(myfile , line);
                    data.task = line;
                }


                list << data;
            }
            else {
                getline(myfile , line);
            }
        }
    }
    else {
        cout << "can`t open file for make a linklist" << endl;
    }
}

void account::save_changes(task_linklist list , string type_name){
    ifstream myfile("task.csv");
    if(!myfile.is_open()){
        cerr << "can`t open file to ave the changes" << endl;
        return;
    }
    stringstream modified_data;
    string line;
    while (getline(myfile , line , ',')){
        if(line == this->get_username()){
            getline(myfile , line);
        }
        else {
            modified_data << line << ',';
            getline(myfile , line);
            modified_data << line << endl;
        }
    }
    myfile.close();

    ofstream outputfile("task.csv");
    if(!outputfile.is_open()){
        cerr << "can`open file to save changes" << endl;
        return;
    }
    outputfile << modified_data.str();
    for ( int i = 0 ; i < list.get_size() ; i++){
        if (list[i].type == "delete type"){
            continue;
        }
        if(list[i].type != type_name){
            outputfile << this->username <<','
                       << list[i].type <<','
                       << list[i].color <<','
                       << list[i].status <<',';
            if(list[i].status == "star" || list[i].status == "planned"){
                outputfile << list[i].task << ','
                           << list[i].info << endl;
            }
            else{
                outputfile << list[i].task << endl;
            }
            continue;
        }
        outputfile << this->username <<','
                   << type_name <<','
                   << list[i].color <<','
                   << list[i].status <<',';
        if(list[i].status == "star" || list[i].status == "planned"){
            outputfile << list[i].task << ','
                       << list[i].info << endl;
        }
        else{
            outputfile << list[i].task << endl;
        }
    }
    outputfile.close();
}

