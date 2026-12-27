#include<iostream>
using namespace std;

int getLength(char ch[]){
    int length = 0;
    while(ch[length] != '\0'){
        length++;
    }
    return length;
}

int compare(char a[], char b[]){
    int a_Index = 0;
    int b_Index = 0;
    int a_Length = getLength(a);
    while(a_Index <= a_Length){
        if(a[a_Index] != b[b_Index]){
            return false;
        }
        else{
            a_Index++;
            b_Index++;
        }
    }
    return true;
}

int main(){
    char ch[] = "Hello";
    char ch1[] = "Hello";
    
    cout << compare(ch, ch1) << endl;
}