#ifndef LINKLIST_H
#define LINKLIST_H

#include <string>
#include "task_data.h"
using namespace std;
template<class T>
class node{
public:
    T data;
    node * next;
    node(T);
};

template <class T>
class linklist
{
    node<T>* head;
    int size;
public:
    linklist<T>();
    ~linklist<T>();

    void push_back(T);
    linklist<T>& operator << (T);
};

//class task_linklist:public linklist<task_data>{
//};

#endif // LINKLIST_H
