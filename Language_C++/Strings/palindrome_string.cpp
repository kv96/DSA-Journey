#include<iostream>
#include<algorithm>
using namespace std;



/*
int main(){
    string str = "level";
    string original = str;

    reverse(str.begin(), str.end());

    if(original == str ){
        cout << "String is palindrome";
    }
    else{
        cout << "String is not palindrome" << endl;
    }
}
*/

void palindromeString(string &str){
    int left = 0;
    int right = str.length() - 1;

    bool isPalindrome = true;

    while(left < right){
        if(str[left] != str[right]){
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }

    if(isPalindrome){
        cout << "String is palindrome" << endl;
    }
    else{
        cout << "String is not palindrome" << endl;
    }
}
int main(){
    string str = "level";
    palindromeString(str);
    return 0;
}