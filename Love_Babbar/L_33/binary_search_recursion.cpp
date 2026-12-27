#include<iostream>
using namespace std;

//this function is only to see that how function is working
void print(int arr[],int start,int end){
    
    for(int i = start; i <= end; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

bool binarySearch(int *arr, int start,int end, int target){

    //to see taht how the recursion works
    cout << endl;
    print(arr, start, end);

    //cout << endl;
    //base case
    if(start > end){
        return false;
    }


    //value of mid
    int mid = start + (end - start) / 2;
    cout << "Value of mid : " << arr[mid] << endl ;

    if(arr[mid] == target){
        return true;
    }

    if(arr[mid] < target){
        return binarySearch(arr, mid + 1, end, target);
    }
    else{
        return binarySearch(arr, start, mid - 1, target);
    }
}

int main(){
    int arr[6] = {2, 4, 6, 10, 14, 16};
    int target = 16;

    int ans = binarySearch(arr, 0, 5, target);

    if(ans){
        cout << "Found";
    }
    else{
        cout << "!Found";
    }
}