#include<iostream>
using namespace std;


// class 1 : Defines the structure of Nodes 
class Node{

    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};


// class 2 : Manages the Linked List
class List{

    Node* head;
    Node* tail;

    public:
    List(){
        head = nullptr;
        tail = nullptr;
    }

    

    void push_back(int data){

        Node* newNode = new Node(data);

        if(head == nullptr){
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;

    }


    void display(){

        if(head == nullptr){
            cout<<"Linked List is Empty "<<'\n';
            return;
        }

        Node* temp = head;
        while(temp!= NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<'\n';
    }
};




int main(){

    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);

    ll.display();

    return 0;


}