#include<iostream>
using namespace std;

int multiplication(int arr[], int n, int num){
    int count = 1;
    for(int i = 0; i < n; i++){
        arr[i] = num * count;
        count++;
    }
    return count;
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";   
    }
    cout << endl;
}

int main(){
    
    //table of any number
    
    int size = 10;
    int arr[size];

    int num;
    cin >> num;


    multiplication(arr, size, num);
    printArray(arr, size);
}