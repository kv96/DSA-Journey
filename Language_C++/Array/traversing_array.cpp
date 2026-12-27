#include<iostream>
using namespace std;

int main(){


    //traversing means use and access of avery array

    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    for(int i = 0; i < 5; i++){
        sum = sum + arr[i];
    }
    cout << "Sum of an array : " << sum << endl;
    
}