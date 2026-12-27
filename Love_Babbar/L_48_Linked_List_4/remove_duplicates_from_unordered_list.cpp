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

void insertat_tail(Node* &tail, int data){
    Node* temp = new Node(data);
    tail->next = temp;
    tail = temp;
}

//remove unordered list
void removeDuplicateUnorder(Node* &head){
    Node* curr = head;

    while(curr != nullptr){
        Node* temp =  curr;

        while(temp->next != nullptr){
            
            if(curr->data == temp->next->data){
                
                Node* duplicate = temp->next;
                temp->next = duplicate->next;
                duplicate->next = nullptr;
                delete duplicate;
            }
            else{
                temp = temp->next;
            }
        }
        curr = curr->next;
    }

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
    Node* n1 = new Node(10);
    Node* tail = n1;
    Node* head = n1;

    insertat_tail(tail, 20);

    insertat_tail(tail, 20);

    insertat_tail(tail, 30);

    insertat_tail(tail, 40);

    insertat_tail(tail, 40);

    insertat_tail(tail, 50);
    printList(head);

    removeDuplicateUnorder(head);
    printList(head);

}