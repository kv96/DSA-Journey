#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int data){
            this->data = data;
            this->next = nullptr;
        }
};




//insert at head
void insertat_head(Node* &head, int data){
    Node* temp = new Node(data);
    temp->next = head;
    head = temp;
}




//insert at end
void insertat_tail(Node* &tail, int data){
    Node* temp = new Node(data);
    tail->next = temp;
    tail = temp;
}




//insert at position
void insertat_position(Node* &tail, Node* &head, int position, int data){
    Node* temp = head;

    //inserting at first position
    if(position == 1){
        insertat_head(head, data);
        return;
    }

    int count = 1;
    while(count < position - 1){
        temp = temp->next;
        count++;
    }

    //inserting at last position
    if(temp->next == NULL){
        insertat_tail(tail, data);
        return;
    }

    Node* nodeto_insert = new Node(data);

    nodeto_insert->next = temp->next;
    temp->next = nodeto_insert;
}





//print linked list
void printList(Node* &head){
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << " " ;
        temp = temp->next;
    }
    cout << endl;
}





int main(){

    cout << "Insert at head : " << endl;
    Node* node_insert_head = new Node(10);
    Node* head = node_insert_head;
    printList(head);

    //new node insert at head
    insertat_head(head, 20);
    printList(head);

    insertat_head(head, 30);
    printList(head);

    cout << endl;
    cout << "Insert at End : " << endl;
    Node* node_insert_end = new Node(100);
    Node* head1 = node_insert_end;
    Node* tail = node_insert_end;
    printList(head1);

    //insert a node
    insertat_tail(tail, 200);
    printList(head1);

    insertat_tail(tail, 300);
    printList(head1);

    insertat_tail(tail, 400);
    printList(head1);


    cout << endl;
    cout << "Insert at position : " << endl;
    printList(head1);
    insertat_position(tail, head1, 2, 250);
    printList(head1);
}