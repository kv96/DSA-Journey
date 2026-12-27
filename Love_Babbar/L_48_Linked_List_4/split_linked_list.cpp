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

Node* splitlist(Node* &head)
{
    if (head == NULL || head->next == NULL)
        return NULL;

    Node* slow = head;
    Node* fast = head;

    while (fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    Node* secondHead = slow->next;
    slow->next = NULL;

    return secondHead;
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

    Node* secondHead = splitlist(head);

    cout << "First half: ";
    printList(head);

    cout << "Second half: ";
    printList(secondHead);

}