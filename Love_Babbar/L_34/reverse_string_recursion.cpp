#include<iostream>
using namespace std;

void reverseString(string *str, int i, int j){
    
    //take two pointers approach in recursion
    // int i = 0;
    // int j = str->length() - 1;
    //at the time of recursive call the valu of i & j will start from 0 repetadly so it shoud be declare in function

    //base case
    if(i >= j){
        return ;
    }

    //swap the string's characters
    swap((*str)[i], (*str)[j]);
    i++;
    j--;

    //recurrence relation
    reverseString(str, i, j);
}

int main(){
    string str = "abcd";

    reverseString(&str, 0, str.length() - 1);

    cout << str << endl;
}