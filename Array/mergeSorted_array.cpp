#include<iostream>
#include<vector>
using namespace std;

//merging both array 
vector<int> mergeSortedArray(vector<int> &arr1, int n, vector<int> &arr2, int m){
    int i = 0, j = 0;
    int k = 0;
    vector<int> resultant(n + m);
    
    //while both array's elements are equal
    while(i < n && j < m){
        if(arr1[i] < arr2[j]){
            resultant[k] = arr1[i];
            k++;
            i++;
        }
        else{
            resultant[k] = arr2[j];
            k++;
            j++;
        }
    }

    while(i < n){
        resultant[k] = arr1[i];
        k++;
        i++;
    }

    while(j < m){
        resultant[k++] = arr2[j++]; //also can write like :- reultant[k++] = arr2[j++]
    }

    return resultant;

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
    cout << "Enter first array size : ";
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
    vector<int> resultantArray = mergeSortedArray(arr, firstArray_size, brr, secondArray_size);

    cout << "Printitng final merged sorted two array : ";
    printArray(resultantArray);

}