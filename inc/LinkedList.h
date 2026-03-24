#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <string>
using namespace std;

//TODO: Create your Node Struct and Queue class here

struct Node{
    string data;
    Node* next;
};

class Queue{
    private:
        Node* front;
        Node* back;
        int count;
    public:
        Queue(){
            front=nullptr;
            back=nullptr;
            count=0;
        }
        ~Queue(){
            for(int i=0;i<count;i++){
                dequeue();
            }
        }
        void enqueue(string data){
            Node* newdata = new Node;
            newdata->data=data;
            newdata->next=nullptr;

            if (back==nullptr){
                back=front=newdata;
            }

            if (back!=nullptr){
                back->next=newdata;
                back=newdata;
            }
            count++ ;   
        }
        void dequeue(){
            if (back!=nullptr){
                Node* temporary=front;
                front=front->next;
                delete temporary;
                count--;
            }
        }
        string peek(){
            if (front != nullptr) {
                return front->data;
            }
            return "";
        }
        bool isEmpty(){
            return front == nullptr;
        }
        int size(){
            return count;
        }
        void print(){
            if (isEmpty()) {
                cout << "Queue is empty" << endl;
                return;
            }
            Node* temp = front;
            while (temp != nullptr) {
                cout << "[" << temp->data << "] -> ";
                temp = temp->next;
            }
        cout << "NULL" << endl;
        }
};

#endif
