#include<iostream>
using namespace std;

int partition(int arr[], int start, int end){

    //declare first element as pivot
    int pivot = arr[start];

    //now start cout by compare element by pivot
    int count = 0;
    for(int i = start + 1; i <= end; i++){
        if(arr[i] <= pivot){
            count++;
        }
    }

    //now place pivot to it's right position
    int pivotIndex = start + count;
    swap(arr[pivotIndex], arr[start]);

    //now manage left and right part of array
    int i = start, j = end;

    while(i < pivotIndex && j > pivotIndex){

        //when left side element is smaller then pivot
        while(arr[i] <= pivot){
            i++;
        }

        //when right side element is greater than pivot
        while(arr[j] > pivot){
            j--;
        }

        //now the condition of (<a) [e] (>a)
        if(i < pivotIndex && j > pivotIndex){
            swap(arr[i++], arr[j--]);
        }
    }
    return pivotIndex;

}

void quickSort(int arr[], int start, int end){

    //base case
    if(start >= end){
        return;
    }

    //partition
    int part = partition(arr, start, end);

    //left part recursive call
    quickSort(arr, start, part - 1);

    //right part
    quickSort(arr, part + 1, end);
}

int main(){
    int arr[7] = {10, 20, 80, 1, 0, 800, 90};

    int n = 7;

    quickSort(arr, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}