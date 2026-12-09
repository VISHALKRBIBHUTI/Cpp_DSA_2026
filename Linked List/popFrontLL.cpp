#include<iostream>
using namespace std;


// constructing Node Structure
class Node{

    public:

    int data ;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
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

    // Insert From Front
    void push_front(int data){
        Node* newNode = new Node(data);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }

    // Insert From Back
    void push_back(int data){
        Node* newNode = new Node(data);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    // Insert in Middle
    void push_In_middle(int data , int pos){
        Node* newNode = new Node(data);
        Node* temp = head;
        if(pos == 0){
            newNode->next = head;
            head = newNode;
            return;
        }
        for(int i = 1; i<pos; i++){
            if(temp == nullptr){
                cout<<"Given Position is Invalid "<<'\n';
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;  
    }

    // Pop from Front
    int pop_front(){
        int deleted_data = head->data;
        head = head->next;
        return deleted_data; // or (*head).data
    }


    // Printing the Linked List Element
    void display(){
        Node* temp = head;
        while(temp != nullptr){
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
    ll.push_back(40);
    ll.push_back(50);

    ll.push_In_middle(15 , 1);
    ll.push_In_middle(5 , 0);

    int poped_ele = ll.pop_front();
    ll.display();
    cout<<"poped_ele : "<<poped_ele<<'\n';

    return 0;


}
