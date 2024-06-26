#include "linklist.h"

//#define temp template<class T>
//
//temp
//node<T>::node(T a){
//    data = a;
//    next = nullptr;
//}
//
//
//temp
//linklist<T>::linklist(){
//    head = nullptr;
//    size = 0;
//}
//temp
//linklist<T>::~linklist(){
//    head = nullptr;
//    size = 0;
//}
//
//
//temp
//void linklist<T>::push_back(T data){
//    if (head == nullptr){
//        head = new node<T>(data);
//    }
//    else {
//        node<T>* tmp = head;
//        while (tmp->next != nullptr){
//            tmp = tmp->next;
//        }
//        node<T>* new_data = new node<T>(data);
//        tmp->next = new_data;
//    }
//}
//
//temp
//linklist<T>& linklist<T>::operator <<(T data){
//    push_back(data);
//}
//
//
//
