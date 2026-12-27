#include<iostream>
using namespace std;



void copyArray(char arr[], char arr1[]){
    int index = 0;
    while(arr[index] != '\0'){
        arr1[index] = arr[index];
        index++;
        
    }
    arr1[index] = '\0';
    
}

int main(){
    char a[] = "hello";
    char b[100];
    copyArray(a, b);

    cout << b << endl;

    return 0;
}
