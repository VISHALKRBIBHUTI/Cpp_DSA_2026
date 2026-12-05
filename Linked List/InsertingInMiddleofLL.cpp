#include<iostream>
using namespace std;


// Class 1: Define the structue of the Node
class Node{

    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};

// Class 2: Manages the Linked List
class List{
    Node* head;
    Node* tail;

    public :
    List(){
        head = nullptr;
        tail = nullptr;
    }


    // Add Node At Front
    void push_front(int data){
        // Create a newNode
        Node* newNode = new Node(data);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }


    // Add Node in the Middle
    void insertAt_Middle(int data , int pos){
        // Create a newNode
        Node* newNode = new Node(data);
        Node* temp = head;
        
        for(int i = 0; i<pos-1; i++){
            if(temp == nullptr){
                cout<<"Position is Invalid"<<'\n';
                return;
            }
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }


     // Add Node At Back
    void push_back(int data){
        // Create a newNode
        Node* newNode = new Node(data);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }


    void display(){

        Node* temp = head;
        while(temp != nullptr){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL";
    }


};

int main(){

    List ll;

    ll.push_front(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);

    ll.insertAt_Middle(100 , 2);
    // 1->2->100->3->4->5->NULL
    

    ll.display();

    return 0;

}