#include<iostream>
using namespace std;

//this function is only to see that how function is working
void print(int arr[], int size){
    cout << "The size of array is : " << size << endl;
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

bool linearSearch(int *arr, int size, int target){

    //to see taht how the recursion works
    print(arr, size);


    //base case
    if(arr == 0){
        return false;
    }

    if(arr[0] == target){
        return true;
    }
    else{
        return linearSearch(arr + 1, size - 1, target);
    }
}

int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    int target = 5;

    int ans = linearSearch(arr, 5, target);

    if(ans){
        cout << "Found";
    }
    else{
        cout << "!Found";
    }
}