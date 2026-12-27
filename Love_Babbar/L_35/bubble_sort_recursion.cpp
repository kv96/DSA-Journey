#include<iostream>
using namespace std;

void bubbleSort(int *arr, int n){

    //base case
    if(n == 0 || n == 1){
        return ;
    }

    //recursive call
    for(int i = 0; i < n; i++){
        if(arr[i] > arr[i + 1]){
            swap(arr[i], arr[i + 1]);
        }
    }

    //recursion call
    bubbleSort(arr, n - 1);

}

int main(){
    int arr[5]= {2, 3, 7, 0, 2};
    
    bubbleSort(arr, 5);

    for(int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    }
}