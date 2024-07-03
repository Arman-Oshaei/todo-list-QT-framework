#ifndef LINKLIST_H
#define LINKLIST_H


#include <string>
#include "task_data.h"
#include <vector>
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
    //linklist<T>(linklist<T>&);
    ~linklist<T>();

    int get_size();

    void push_back(T);
    void operator << (T);

    T& operator [] (int);

};


//#define temp template<class T>

template<class T>
node<T>::node(T a){
    data = a;
    next = nullptr;
}

template<class T>
linklist<T>::linklist(){
    head = nullptr;
    size = 0;
}
//temp
//linklist<T>::linklist(linklist<T>& x){
//    this->size = 0;
//    this->head = nullptr;
//    node<T>* tmp = x.head;
//    while(tmp != nullptr){
//        this << tmp->data;
//        tmp = tmp->next;
//    }
//}
template<class T>
linklist<T>::~linklist(){
    head = nullptr;
    size = 0;
}
template<class T>
int linklist<T>::get_size(){
    return size;
}
template<class T>
void linklist<T>::push_back(T data){
    if (head == nullptr){
        head = new node<T>(data);
    }
    else {
        node<T>* tmp = head;
        while (tmp->next != nullptr){
            tmp = tmp->next;
        }
        node<T>* new_data = new node<T>(data);
        tmp->next = new_data;
    }
    size++;
}
template<class T>
void linklist<T>::operator <<(T data){
    push_back(data);
}
template<class T>
T& linklist<T>::operator[](int index){
    node<T>* current = head;
    int i = 0;
    while (current){
        if (i == index){
            return current->data;
        }
        current = current->next;
        i++;
    }
}

class task_linklist:public linklist<task_data>{
};


#endif // LINKLIST_H
