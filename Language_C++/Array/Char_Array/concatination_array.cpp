#include<iostream>
using namespace std;

// 1. Added your length function so the program can use it
int getLength(char ch[]){
    int length = 0;
    while(ch[length] != '\0'){
        length++;
    }
    return length;
}

int arr_COncatinate(char a[], char b[]){
    int aIndex = getLength(a);
    int bIndex = 0;

    while(b[bIndex] != '\0'){
        //copiying the element of b in the last position of arr b
        a[aIndex] = b[bIndex];
        aIndex++;
        bIndex++;
    }
    //end string with null pointer
    a[aIndex] = '\0';
}

int main(){

    char ch[20] = "Hello";
    char ch1[] = " World";

    arr_COncatinate(ch, ch1);
    cout << ch << endl;

    return 0;
}