#include<iostream>
using namespace std;

void flipBinaryNumbers(int arr[], int n){
    for(int i = 0; i < n; i++){
        if(arr[i]  == 1){
            arr[i] = 0;
        }
        else{
            arr[i] = 1;
        }
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";   
    }
    cout << endl;
}

int main(){
    
    //table of any number
    
    int arr[5] = {1, 0, 0, 1, 0};
    cout << "before : " ;
    printArray(arr, 5);


    flipBinaryNumbers(arr, 5);


    cout << "after :  " ;
    printArray(arr, 5);
    cout << endl;
}