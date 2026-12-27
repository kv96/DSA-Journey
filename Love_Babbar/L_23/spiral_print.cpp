#include<iostream>
#include<vector>
using namespace std;

void spiralPrint(vector<vector<int>> arr, int n, int m){

    //these are boundaries
    int startingRow = 0;
    int endingCol = m - 1;
    int endingRow = n - 1;
    int startingCol = 0;


    //and combine everything in while
    while(startingRow <= endingRow && startingCol <= endingCol){
        //// 1. Print top row: left to right
        for(int col = startingCol; col <= endingCol; col++){
            cout << arr[startingRow][col] << " ";
        }
        startingRow++;

        // 2. Print right column: top to bottom
        for(int row = startingRow; row <= endingRow; row++){
            cout << arr[row][endingCol] << " ";
        }
        endingCol--;

        // 3. Print bottom row: right to left
        if(startingRow <= endingRow){ 
            for(int col = endingCol; col >= startingCol; col--){
                cout << arr[endingRow][col] << " ";
            }
            endingRow--;
        }

        // 4. Print left column: bottom to top
        if(startingCol <= endingCol){
            for(int row = endingRow; row >= startingRow; row--){
                cout << arr[row][startingCol] << " ";
            }
            startingCol++;
        }
    }
}


int main(){
    int n, m;
    
    cout << "Enter the size of row and column : ";
    cin >> n >> m;

    vector<vector<int>> arr(n, vector<int>(m));

    for(int row = 0; row < n; row++){
        for(int col = 0; col < m; col++){
                cin >> arr[row][col];
        }
    }

    cout << "Original 2D Array :- " << endl;
    for(int row = 0; row < n; row++){
        for(int col = 0; col < m; col++){
                cout << arr[row][col] << " ";
        }
        cout << endl;
    }

    cout << "Spiral Printing ";

    spiralPrint(arr, n, m);
}