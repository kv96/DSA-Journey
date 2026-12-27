#include<iostream>
#include<vector>
using namespace std;

bool check(vector<int> &arr){
    int count = 0;
    int n = arr.size();

    // Check adjacent elements
    for(int i = 1; i < n; i++){
        if(arr[i - 1] > arr[i]){
            count++;
        }
    }

    // Check cyclic connection from last to first
    if(arr[n - 1] > arr[0]){
        count++;
    }

    return count <= 1;      //because if array is like - {1, 1, 1} the count will be ==1

}

int main(){
    int size;
    cin >> size;

    vector<int>arr(size);
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    cout << "The array is rotated and sorted : " << boolalpha << check(arr) << endl;
}