#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
    
    Node(int data){
        this->data = data;
        this->next = NULL;
    }

    
    ~Node(){
        int value = this->data;
        if(this->next != NULL){
            delete next;
            this->next = NULL;
        }
        cout << "Memory release for : " << value << endl;
    }

};

void insertat_tail(Node* &tail, int data){
    Node* temp = new Node(data);
    tail->next = temp;
    tail = temp;
}


void deleteNode(int position, Node* &head, Node* &tail){
    
    //empty list
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }

    //Invalid Position
    if(position < 1){
        cout << "Invalid Position" << endl;
        return;
    }


    //first position
    if(position == 1){
        Node* temp = head;
        head = head->next;

        //if list become empty after deleting head
        if(head == NULL){
            tail = NULL;
        }

        //temp->next = NULL;
        delete temp;
    }

    //for a specific position or last position
    else{
        //two pointers
        Node* curr = head;
        Node* prev = NULL;

        int count = 1;
        while(count < position){
            prev = curr;
            curr = curr->next;
            count++;
        }

        //if position does not exist
        if(curr == NULL){
            cout << "Invalid Position" << endl;
            return;
        }

        prev->next = curr->next;

        //for last position
        if(curr->next = NULL){
            tail = prev;
        }

        delete curr;
    }
}

void printList(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}


int main(){
    Node* first = new Node(10);

    //here is also two pointers
    Node* head = first;
    Node* tail = first;
    

    insertat_tail(tail, 20);
    insertat_tail(tail, 30);
    insertat_tail(tail, 40);


    cout << "Original Linked List: ";
    printList(head);

    // Delete node at position 3
    deleteNode(3, head, tail);

    cout << "After Deletion: ";
    printList(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    return 0;
    
}

/*
in class:-
need to make all property public to accassible
after that create a parametrized cunstructor to pass Node value in parameter
after that:-
create a destructor for dynamically delete the node and release the occupied memory of a node
and the destructor will work when the next address not initialize null

after that deletion

*/