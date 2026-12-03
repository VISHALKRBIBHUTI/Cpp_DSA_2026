#include<iostream>
using namespace std;


class Node {

    public:
    int data;
    Node* next;
};



int main(){

    Node first;
    Node second;

    first.data = 10;
    second.data = 20;

    first.next = &second;
    second.next = nullptr;

    cout<<first.data<<"->";
    cout<<second.data<<"->nullptr";
    cout<<'\n';

    cout<<first.next<<'\n';
    cout<<(&second)<<'\n';
    cout<<second.next<<'\n';

    return 0;

}