#include<iostream>
using namespace std;

bool isSorted(int *arr, int size){

    //base case
    if(size == 0 || size == 1){
        return true;
    }

    //first condition
    if(arr[0] > arr[1]){
        return false;
    }
    else{
        bool ans = isSorted(arr + 1, size - 1);
        return ans;
    }
}

int main(){
    int arr[5] = {1, 2, 3, 4, 5};

    int ans = isSorted(arr, 5);

    if(ans){
        cout << "Array is sorted";
    }
    else{
        cout << "Array is not sorted";
    }
}

/*
Check this important difference
Case 1:
int arr[] = {1};
isSorted(arr, 1);


Output: true

Case 2:
int arr[5] = {1};
isSorted(arr, 5);


The actual array becomes:
{1, 0, 0, 0, 0}


Output: false, because 1 > 0.

Remember: When you initialize an array with fewer values than its declared size, all remaining elements are initialized to zero.

Are you using int arr[] = {1} or int arr[5] = {1}?
*/