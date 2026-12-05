#include<iostream>
using namespace std;

// class 1 -> Define the structure of Node
class Node{

    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};

// class 2 -> Manage Linked List
class List{

    Node* head;
    Node* tail;

    public:

    List(){
        head = nullptr;
        tail = nullptr;
    }

    void push_front(int data){

        Node* newNode = new Node(data);

        if(head == nullptr){
            head = newNode;
            tail = newNode;
            return;
        }

        newNode->next = head;
        head = newNode;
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

    ll.push_front(50);
    ll.push_front(40);
    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);


    ll.display();


    return 0;


}