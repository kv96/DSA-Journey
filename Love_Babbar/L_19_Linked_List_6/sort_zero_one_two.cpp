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
            cout << "Memory free for : " << this->data << endl;
        }
};

void insertat_tail(Node* &tail, Node* curr){
    tail->next = curr;
    tail = curr;
}


Node* segregate(Node* &head){


    Node* zero_head = new Node(-1);
    Node* zero_tail = zero_head;

    Node* one_head = new Node(-1);
    Node* one_tail = one_head;

    Node* two_head = new Node(-1);
    Node* two_tail = two_head;

    Node* curr = head;

    while(curr != NULL){
        
        if(curr->data == 0){
            insertat_tail(zero_tail, curr);
        }
        else if(curr->data == 1){
            insertat_tail(one_tail, curr);
        }
        else if(curr->data == 2){
            insertat_tail(two_tail, curr);    
        }

        curr = curr->next;
    }


    if(one_head->next != NULL){
        zero_tail->next = one_head->next;
    }
    else{
        zero_tail->next = two_head->next;
    }
    one_tail->next = two_head->next;
    two_tail->next = NULL;

    head = zero_head->next;

    delete zero_head;
    delete one_head;
    delete two_head;

    return head;
}



void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp -> next;
    }
    cout << endl;
}

int main(){
    Node* n1 = new Node(1);
    Node* tail = n1;
    Node* head = n1;

    insertat_tail(tail, new Node(2));
    insertat_tail(tail, new Node(2));
    insertat_tail(tail, new Node(0));
    insertat_tail(tail, new Node(1));
    insertat_tail(tail, new Node(0));
    insertat_tail(tail, new Node(1));


    cout << "Original List: ";
    printList(head);

    head = segregate(head);

    cout << "Segregated List: ";
    printList(head);


   

}