#include<iostream>
using namespace std;

void countEvenNo(int arr[], int size, int &count){  //pass by reference of count variable
    for(int index = 0; index <= size; index++){
        if(arr[index] % 2 == 0){
            count++;
        }
    }
}
int main(){
    int size = 10;
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    //cout << "Original Given Array : " << arr << endl;

    int count = 0;

    countEvenNo(arr, size, count);

    cout << count;

    return 0;

}