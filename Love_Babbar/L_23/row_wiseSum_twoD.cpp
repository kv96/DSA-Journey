#include<iostream>
using namespace std;

void rowWiseSum(int arr[][2], int n, int m){
    for(int row = 0; row < n; row++){
        int sum = 0;
        for(int col = 0; col < m; col++){
            sum = sum + arr[row][col];   
        }
        cout << sum << endl;
    }
    
    
}

int main(){
    int arr[2][2];

    for(int row = 0; row < 2; row++){
        for(int col = 0; col < 2; col++){
                cin >> arr[row][col];
        }
    }

    cout << "2d Array :- " << endl;
    for(int row = 0; row < 2; row++){
        for(int col = 0; col < 2; col++){
                cout << arr[row][col] << " ";
        }
        cout << endl;
    }

   rowWiseSum(arr, 2, 2);

}