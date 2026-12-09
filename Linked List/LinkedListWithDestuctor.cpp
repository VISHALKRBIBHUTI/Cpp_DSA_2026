#include<iostream>
using namespace std;

// Defining the Structure of Node
class Node{

    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }

    ~Node(){
        if(next != nullptr){
            delete next;
            next = nullptr;
        }
    }
};


// Manages the Linked List
class List{

    Node* head;
    Node* tail;

    public:

    List(){
        head = nullptr;
        tail = nullptr;
    }

    ~List(){

        if(head != nullptr){
            delete head;
            head = nullptr;
        }
    }


    void push_front(int data){
        Node* newNode = new Node(data);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }


    void push_In_middle(int data , int pos){
        Node* newNode = new Node(data);
        Node* temp = head;
        for(int i = 0; i<pos-1; i++){

            if(temp == nullptr){
                cout<<"Invalid Postion"<<'\n';
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void push_back(int data){
        Node* newNode = new Node(data);

        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }


    void display(){
        Node* temp = head ;
        while(temp!= nullptr){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<'\n';
    }
};


int main(){

    List ll;

    ll.push_front(10);
    ll.push_back(20);
    ll.push_back(30);
    ll.push_back(50);
    ll.push_In_middle(40 , 3);

    ll.display();


    return 0;

}



