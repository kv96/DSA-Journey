#include<iostream>
using namespace std;

void merge(int *arr, int start, int end){

    //first we have to find mid
    int mid = start + (end - start) / 2;

    //now assign the lenghth of both array in variable, it only check the length of both array
    int leftArrayLength = mid - start + 1;
    int rightArrayLength = end - mid;

    //now make that both array and assign length into them, they will craete  in heap
    int *leftArray = new int[leftArrayLength];
    int *rightArray = new int[rightArrayLength];

    //now copy the value of main araay in both two arrays
    
    //first copy left part values
    int mainArrayIndex = start;
    for(int i = 0; i < leftArrayLength; i++){
        leftArray[i] = arr[mainArrayIndex++];
    }

    //now copy right part values, by updating the value of mainArrayIndex
    mainArrayIndex = mid + 1;
    for(int i = 0; i < rightArrayLength; i++){
        rightArray[i] = arr[mainArrayIndex++];
    }


    //till here partition part is completed fully 
    //from here merging will starts

    //creates both arrays indexes
    int leftArrayIndex = 0;
    int rightArrayIndex = 0;
    mainArrayIndex = start;

    //loop until array is equal
    while(leftArrayIndex < leftArrayLength && rightArrayIndex < rightArrayLength){
        
        //if first array length is small then take first either second
        if(leftArray[leftArrayIndex] <= rightArray[rightArrayIndex]){
            arr[mainArrayIndex++] =  leftArray[leftArrayIndex++];
        }
        else{
            arr[mainArrayIndex++] =  rightArray[rightArrayIndex++];
        }
    }

    //we will go for only first one maybe any of the length is big from second one
    while(leftArrayIndex < leftArrayLength){
        arr[mainArrayIndex++] =  leftArray[leftArrayIndex++];
    }

    //we will go for only second one maybe any of the length is big from second one
    while(rightArrayIndex < rightArrayLength){
        arr[mainArrayIndex++] =  rightArray[rightArrayIndex++];
    }

    delete[] leftArray;
    delete[] rightArray;

}

void mergeSort(int *arr, int start, int end){

    //base condition
    if(start >= end){
        return;
    }

    //divide array and apply (divide-and-conqurer method)
    int mid = start + (end - start) / 2;

    //left part of array, recursive call
    mergeSort(arr, start, mid);
    
    //right part of array, recursive call
    mergeSort(arr, mid + 1, end);

    //merge both arrays
    merge(arr, start, end);
}

int main(){
    int arr[6] = {10, 15, 28, 0, 1, 12};

    int n = 6;

    mergeSort(arr, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

}