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
Node* removeDuplicateOrder(Node* &head){
    
    if(head == nullptr){
        return nullptr;
    }
    Node* curr = head;
    while(curr != nullptr && curr->next != nullptr){

        if(curr->data == curr->next->data){
            
            Node* node_toDelete = curr->next;
            curr->next = curr->next->next;
            delete node_toDelete;
        }
        else{
            curr = curr->next;
        }
    }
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

    removeDuplicateOrder(head);
    printList(head);

}