#include<iostream>
using namespace std;

class node{
    public:
        int data;
        node* left;
        node* right;
    
    node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

node* buildTreaa(node* root){
    cout << "Enter the data of root node : " << endl;
    int data;
    cin >> data;
    root = new node(data);

    //base case: -1 means NULL
    if(data == -1){
        return NULL;
    }

    //for left side data;
    cout << "Enter data for inserting in left side : " << data << endl;
    root->left = buildTreaa(root->left);

    //for rightside
    cout << "Enter data for inserting in right side : " << data << endl;
    root->right = buildTreaa(root->right);

    return root;
}

int main(){

    node* root = NULL;

    root = buildTreaa(root);

    return 0;
}



/*
for this tree :-


                         1
                      /    \
                     2      5
                    / \    / \
                   3   4  6  7




Enter the data of root node : 
1
Enter data for inserting in left side : 1
Enter the data of root node : 
2
Enter data for inserting in left side : 2
Enter the data of root node : 
3
Enter data for inserting in left side : 3
Enter the data of root node : 
-1
Enter data for inserting in right side : 3
Enter the data of root node : 
-1
Enter data for inserting in right side : 2
Enter the data of root node : 
4
Enter data for inserting in left side : 4
Enter the data of root node : 
-1
Enter data for inserting in right side : 4
Enter the data of root node : 
-1
Enter data for inserting in right side : 1
Enter the data of root node : 
5
Enter data for inserting in left side : 5
Enter the data of root node : 
6
Enter data for inserting in left side : 6
Enter the data of root node : 
-1
Enter data for inserting in right side : 6
Enter the data of root node : 
-1
Enter data for inserting in right side : 5
Enter the data of root node : 
7
Enter data for inserting in left side : 7
Enter the data of root node : 
-1
Enter data for inserting in right side : 7
Enter the data of root node : 
-1
*/