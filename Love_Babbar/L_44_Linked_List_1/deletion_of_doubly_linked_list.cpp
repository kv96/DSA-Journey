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

        ~Node(){
            int value = this->data;
            if(next != NULL){
                delete next;
                next = NULL;
            }
            cout << "Memory free : " << value << endl;
        }
};

//insert at tail
void insertat_tail(Node* &tail, Node* &head, int data){
    //in the case of empty list
    if(tail == NULL){
        Node* temp = new Node(data);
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




void deleteat_head(Node* &head, Node* &tail){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;

    if(head->next == NULL){
        head = NULL;
        tail = NULL;
    }
    else{
        head = head->next;
        head->prev = NULL;
    }
    temp->next = NULL;
    delete temp;
}


void deleteat_tail(Node* &tail, Node* &head){
    if(tail == NULL){
        cout << "Enpty list " << endl;
        return;
    }

    Node *temp = tail;

    if(head == tail){
        head = NULL;
        tail = NULL;
    }
    else{
        tail = tail->prev;
        tail->next = NULL;
    }
    temp->prev = NULL;
    delete temp;
}




void deleteat_position(Node* &head, Node* &tail, int position){
    //empty list
    if(head == NULL){
        cout << "Empty List" << endl;
        return;
    }

    //invalid position <1
    if(position < 1){
        cout << "Invalid Position" << endl;
        return;
    }

    //first position
    if(position == 1){
        deleteat_head(head, tail);
        return;
    }

    Node* temp = head;

    int count = 1;
    while(count < position && temp != NULL){
        temp = temp->next;
        count++;
    }

    //node not available in list
    if(temp == NULL){
        cout << "Position does Not exist" << endl;
        return;
    }

    //delete last node
    if(temp == tail){
        deleteat_tail(tail, head);
        return;
    }

    Node* prev_node = temp->prev;
    Node* next_node = temp->next;

    prev_node->next = next_node;
    next_node->prev = prev_node;

    temp->prev = NULL;
    temp->next = NULL;

    delete temp;
}



//traverse
void printList(Node *head){
    
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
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

    insertat_tail(tail, head, 60);
    printList(head);


    deleteat_head(head, tail);
    printList(head);

    deleteat_tail(tail, head);
    printList(head);


    deleteat_position(head, tail, -1);
    printList(head);
}