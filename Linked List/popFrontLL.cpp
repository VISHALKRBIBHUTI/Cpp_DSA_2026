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

    ~Node(){
        if(next!= nullptr){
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

        if(head!= nullptr){
            delete head;
            head = nullptr;
        }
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

        // 1. verifying is pos is valid
        if(pos < 0){
            cout<<"Invalid Position! "<<'\n';
            return;
        }

        // 2. let say User Want to Insert at pos == 0
        if(pos == 0){
            Node* newNode = new Node(data);
            newNode->next = head;
            head = newNode;

            if(tail == nullptr){
                tail = newNode;
            }

            return;
        }

        // 3. If Postion is in middle 
        Node* temp = head;
        for(int i = 0 ; i<pos-1; i++){
            if(temp == nullptr){
                cout<<"Invalid Position "<<'\n';
                return;
            }
            temp = temp->next;
        }
        if(temp == nullptr){
            cout<<"Invalid Position "<<'\n';
            return;
        }

        Node* newNode = new Node(data);
        newNode->next = temp->next;
        temp->next = newNode;

        // 4. if let suppose insert at last of linked list
        if(temp == tail){
            tail = newNode;
        }

    }

    // Pop from Front
    int pop_front() {

        // 1. Check if list is empty
        if(head == nullptr) {
            cout << "Linked List is empty\n";
            return -1;
        }

        // 2. Store the first node's address
        Node* temp = head;

        // 3. Save the data before deleting
        int deleted_data = head->data;

        // 4. Move head to the next node
        head = head->next;

        // 5. If list becomes empty, reset tail
        if(head == nullptr) {
            tail = nullptr;
        }

        // 6. Disconnect the node from remaining list
        temp->next = nullptr;

        // 7. Delete the original first node
        delete temp;

        // 8. Return deleted value
        return deleted_data;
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
