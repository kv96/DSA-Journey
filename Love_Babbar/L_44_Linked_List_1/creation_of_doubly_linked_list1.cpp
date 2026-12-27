#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* prev = NULL;
        Node* next = NULL;


    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};

//traverse a linked list
void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " " ;
        temp = temp->next;
    }
    cout << endl;
}

//gives length of linked list
int getLength(Node* head){
    int len = 0;
    Node* temp = head;
    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    return len;
}

//insert to head position
void insertat_head(Node* &head,Node* &tail, int data){

    //in case of empty list
    if(head == NULL){
        Node* temp = new Node(data);
        head = temp;
        tail = temp;
    }
    else{
        Node* temp = new Node(data);
        temp->next = head;  //now place temp's next to head
        head->prev = temp;  //now place head's previous with temp
        head = temp;        //after that make temp to head
    }
    
}

//insert at tail position
void insertat_tail(Node* &tail,Node* &head, int data){
    if(tail == NULL){
        Node* temp = tail;
        tail = temp;
        head = temp;
    }
    else{
        Node* temp = new Node(data);
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

//insert at any position
void insertat_position(Node* &tail, Node* &head, int data, int position){
    Node* temp = head;

    if(position == 1){
        insertat_head(head, tail, data);
        return;
    }

    int count = 1;
    while(count < position - 1){
        temp = temp->next;
        count++;
    }

    if(temp->next == NULL){
        insertat_tail(tail, head, data);
        return;
    }

    Node* node_to_insert = new Node(data);

    node_to_insert->next = temp->next;
    temp->next->prev = node_to_insert;

    temp->next = node_to_insert;
    node_to_insert->prev = temp;
}

int main(){
   
    Node* head = NULL;
    Node* tail = NULL;

    printList(head);

    cout << "Length of list : " << getLength(head) << endl;

    cout << "Insert at Start : " << endl;
    insertat_head(head, tail, 20);
    printList(head);

    cout << endl;
    cout << "Insert at end : " << endl;
    
    insertat_tail(tail, head, 30);
    printList(head);


    cout << endl;
    cout << "Insert at position : " << endl;
    insertat_position(tail, head, 50, 2);
    printList(head);


    insertat_position(tail, head, 100, 4);
    printList(head);

    
}