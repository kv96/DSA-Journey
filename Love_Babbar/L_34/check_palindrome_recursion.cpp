#include<iostream>
using namespace std;

bool checkPlaindrome(string *str, int i, int j){
    //base case
    if(i > j){
        return true;
    }

    if((*str)[i] != (*str)[j]){
        return false;
    }
    else{
        return checkPlaindrome(str, i + 1 , j - 1);
    }
}

int main(){
    string str = "abba";

    bool response = checkPlaindrome(&str, 0, str.length() - 1);

    if(response){
        cout << "String is palindrome" << endl;
    }
    else{
        cout << "String is not palindrome";
    }
}