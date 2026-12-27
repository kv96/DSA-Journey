#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int value){
            this->data = value;
            this->next = NULL;
        }

        ~Node(){
            cout << "Memory free for : " << data << endl;
        }
};


void insertat_tail(Node* &head, Node* &tail, int data){
    Node* temp = new Node(data);

    //empty list
    if(head == NULL){
        head = temp;
        tail = temp;
        tail->next = head;
    }
    else{
        tail->next = temp;
        tail = temp;
        tail->next = head;
    }
}


void insertat_head(Node* &head, Node* &tail, int data){
    Node* temp = new Node(data);

    if(head == NULL){
        head = temp;
        tail = temp;
        tail->next = head;
    }
    else{
        temp->next = head;
        head = temp;
        tail->next = head;
    }
}

void insertat_position(Node* &head, Node* &tail, int data, int position){
    if(position < 1){
        cout << "Invalid position";
        return;
    }
    if(position == 1){
        insertat_head(head, tail, data);
        return;
    }
    if(head == NULL){
        cout << "Empty list" << endl;
        return;
    }
    Node* curr = head;
    
    int count = 1;
    while(count < position - 1 && curr != tail){
        curr = curr->next;
        count++;
    }

    if(count < position - 1){
        cout << "Invalid position" << endl;
        return;
    }

    Node* temp = new Node(data);

    temp->next = curr->next;
    curr->next = temp;

    if(curr == tail){
        tail = temp;
    }
}


void printList(Node* head){
    if(head == NULL){
        cout << "Empty List";
        return;
    }
    Node* temp = head;
    do{
        cout << temp->data << " ";
        temp = temp->next;
    }while(temp != head);

    cout << endl;
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertat_tail(head, tail, 10);
    printList(head);

    insertat_tail(head, tail, 20);
    printList(head);

    insertat_tail(head, tail, 30);
    printList(head);

    insertat_head(head, tail, 5);
    printList(head);

    insertat_position(head, tail, 15, 3);
    printList(head);

    cout << "Head : " << head->data << "   " << "Tail : " << tail->data << endl;
}