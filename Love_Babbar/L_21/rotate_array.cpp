#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void rotateArray(vector<int> &arr, int k){
    vector<int>temp(arr.size());

    for(int i = 0; i < arr.size(); i++){
        temp[(i + k) % arr.size()] = arr[i];
    }

    arr = temp;

    for(auto i : arr){
        cout << i << " ";
    }
}

//second method also canwork
    // void rotateArray(vector<int>& nums, int k) {
    //     int n = nums.size();
    //     if(n ==0) return;
    //     k%=n;
       
    //     reverse(nums.begin(),nums.end());
    //     reverse(nums.begin(), nums.begin()+k);
    //     reverse(nums.begin()+k,nums.end());

    //     for(auto i : nums){
    //         cout << i << " ";
    //     }
    // }



int main(){
    int size;
    cout << "Enter the size of array : ";
    cin >> size;

    vector<int>arr(size);
    cout << "Enter the elements of the array : ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    int k;
    cout << "Enter from how many steps you want to rotate an array : ";
    cin >> k;

    rotateArray(arr, k);
}