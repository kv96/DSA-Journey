#include<iostream>
using namespace std;
int isPresent(int arr[][2], int target, int n, int m){

    for(int row = 0; row < n; row++){
        for(int col = 0; col < m; col++){
            if(arr[row][col] == target){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int arr[2][2];

    for(int row = 0; row < 2; row++){
        for(int col = 0; col < 2; col++){
                cin >> arr[row][col];
        }
    }

    // cout << "2d Array :- " << endl;
    // for(int row = 0; row < 2; row++){
    //     for(int col = 0; col < 2; col++){
    //             cout << arr[row][col] << " ";
    //     }
    //     cout << endl;
    // }

    int target;
    cout << "Enter element to search : ";
    std::cin >> target;

    if(isPresent(arr, target, 2, 2)){
        cout << "Element found ";
    }
    else{
        cout << "Element not found ";
    }

}