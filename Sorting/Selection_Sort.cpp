#include <iostream>
#include <vector>
using namespace std;

vector<int> selectionSort(vector<int>&arr, int n){
	for(int i = 0; i < n - 1; i++){
		int minIndex = i;
		for(int j = i + 1; j < n; j++){
			if(arr[j] < arr[minIndex]){
				minIndex = j;
			}
		}
		swap(arr[minIndex], arr[i]);
	}
	return arr;
}
int main(){
	int size;
	cout << "Enter size of arr : ";
	cin >> size;
	
	vector<int>arr(size);
	cout << "Enter element of array for : ";
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	
	vector<int> result = selectionSort(arr, size);
	
	cout << "Sorted Elements : " ;
	for(int i = 0; i < size; i++) {
        cout << result[i] << " ";
    }
}
