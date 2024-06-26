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
        return "color: rgb(255,192,203)";
    else return "color: rgb(0,0,0)";
}


