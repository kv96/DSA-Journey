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
            cout << "Memory free : " << data << endl; 
        }
};

void insertat_tail(Node* &tail, Node* &head, int data){
    Node* temp = new Node(data);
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

void printList(Node* head){
    if(head == NULL){
        cout << "Empty List" << endl;
        return;
    }
    Node* temp = head;
    do{
        cout << temp->data << " ";
        temp = temp -> next;
    }while(temp != head);
    cout << endl;
}

//delete at head
void deleteat_head(Node* &head, Node* &tail){
    if(head == NULL){
        cout << "Empty List" << endl;
        return;
    }
    Node *temp = head;
    
    if(head == tail){
        head = NULL;
        tail = NULL;
    }
    else{
        head = head->next;
        tail->next = head;
    }
    temp->next = NULL;
    delete temp;
}


//delete at end;
void deleteat_tail(Node* &tail, Node* &head){
    if(head == NULL){
        cout << "Empty list" << endl;
        return;
    }
    Node* temp = tail;
    if(head == tail){
        head = NULL;
        tail = NULL;
        temp->next = NULL;
        delete temp;
        return;
    }

    Node *curr = head;
    while(curr->next != tail){
        curr = curr->next;
    }
    tail = curr;

    tail->next = head;
    temp->next = NULL;
    delete temp;
}

//delete at position
void deleteat_position(Node* &head, Node* &tail, int position){
    //empty list
    if(head == NULL){
        cout << "Empty List" << endl;
        return;
    }

    //invalid position
    if(position < 1){
        cout << "Invalid Position" << endl;
        return;
    }

    //first node
    if(position == 1){
        deleteat_head(head, tail);
        return;
    }

    Node *curr = head;
    Node *prev = NULL;

    int count = 1;
    while(count < position && curr != NULL){
        prev = curr;
        curr = curr->next;
        count++;
    }

    //if node is not in list
    if(count < position){
        cout << "Data not found" << endl;
        cout << endl;
    }

    prev->next = curr->next;
    curr->next = NULL;
    delete curr;
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertat_tail(tail, head, 10);
    printList(head);

    insertat_tail(tail, head, 20);
    printList(head);

    insertat_tail(tail, head, 30);
    printList(head);

    insertat_tail(tail, head, 40);
    printList(head);

    insertat_tail(tail, head, 50);
    printList(head);

    deleteat_head(head, tail);
    printList(head);

    deleteat_tail(tail, head);
    printList(head);

    deleteat_position(head, tail, 2);
    printList(head);

    cout << "Head : " << head->data << "   " << "Tail : " << tail->data << endl;

    delete head;
    delete tail;
}