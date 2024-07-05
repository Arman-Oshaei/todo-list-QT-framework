#include "function.h"

using namespace std;


string color(string color){
    if (color == "red")
        return "color: rgb(255,0,0)";
    else if(color == "purple")
        return "color: rgb(160,32,240)";
    else if(color == "yellow")
        return "color: rgb(255,255,0)";
    else if (color == "pink")
        return "color: rgb(255, 92, 255)";
    else if(color == "orange")
        return "color: rgb(255, 162, 0)";
    else if(color == "blue")
        return "color: rgb(0, 38, 255)";

    else return "color: rgb(0,0,0)";
}

bool check_date(string today , string date){
    if(today.substr(today.size() - 4)
        < date.substr(date.size() - 4 ))
        return true;
    if(today.substr(today.size() - 4 )
        == date.substr(date.size() - 4 )){
        if(month(today.substr(4 ,3)) < month(date.substr(4 , 3)))
            return true;
        if(month(today.substr(4 ,3)) == month(date.substr(4 , 3))){
            int today_int = today[8] - 48;
            if(today.size() == 15){
                today_int *= 10;
                today_int += today[9] - 48;
            }

            int date_int = date[8] - 48;
            if(date.size() == 15){
                date_int *= 10;
                date_int += date[9] - 48;
            }
            if (today_int < date_int)
                return true;
        }
    }

    return false;
}

int month(string month){
    if(month == "Jan")
        return 1;
    if(month == "Feb")
        return 2;
    if (month == "Mar")
        return 3;
    if (month == "Apr")
        return 4;
    if (month == "May")
        return 5;
    if (month == "Jun")
        return 6;
    if (month == "Jul")
        return 7;
    if (month == "Aug")
        return 8;
    if (month == "Sep")
        return 9;
    if (month == "Oct")
        return 10;
    if (month == "Nov")
        return 11;
    return 12;
}
