#include<iostream>
using namespace std;

//creation of node
class Node{
    public:
        int data; 
        Node* next; 

    
        //to create this part repeatedly 
        Node(int data){
            this->data = data;
            this->next = nullptr;
        }
};

int main(){

    Node* newNode1 = new Node(10);

    cout << newNode1->data << endl;     //10
    cout << newNode1->next << endl;     //0 - garbage value

}