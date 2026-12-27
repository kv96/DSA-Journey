#include<iostream>
#include<vector>
using namespace std;

//merging the elements of second array in first array 
vector<int> mergeSencondArray_in_firstArray(vector<int> &arr1, int n, vector<int> &arr2, int m){
    int i = n - 1, j = m - 1, k = m + n - 1;
    vector<int>arr(n + m);
    
    //assign the value of arr2 in arr1
    while(i >= 0 && j >= 0){
        if (arr1[i] > arr2[j]) {
            arr[k] = arr1[i];
            i--;
        }
        else {
            arr[k] = arr2[j];
            j--;
        }
        k--;
    }
    // Copy remaining elements of arr1
    while (i >= 0) {
        arr[k] = arr1[i];
        i--;
        k--;
    }

    // Copy remaining elements of arr2
    while (j >= 0) {
        arr[k] = arr2[j];
        j--;
        k--;
    }   

    return arr;
}

//printing the element of array
void printArray(vector<int> &resultant){
    for(auto i : resultant){
        cout << i << " ";
    }
    cout << endl;
}

int main(){
    //for first array
    int firstArray_size;
    cout << "Enter first array size & you have to insert some empty space : ";
    cin >> firstArray_size;

    vector<int> arr(firstArray_size);
    cout << "Enter the elements of first array : ";
    for( int i = 0; i < firstArray_size; i++){
        cin >> arr[i];
    }

    //for second array
    int secondArray_size;
    cout << "Enter second array size : ";
    cin >> secondArray_size;

    vector<int> brr(secondArray_size);
    cout << "Enter the elements of second array : ";
    for(int i = 0; i < secondArray_size; i++){
        cin >> brr[i];
    }


    //the output will store in resultant array
    vector<int> resultantArray = mergeSencondArray_in_firstArray(arr, firstArray_size, brr, secondArray_size);

    cout << "Printitng final merged sorted two array : ";
    printArray(resultantArray);

}