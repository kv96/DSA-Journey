#include <iostream>
#include <vector>
using namespace std;

vector<int> bubbleSort(vector<int>&arr, int n){
	bool swapped = false;
	for(int i = 1; i < n; i++){
		for(int j = 0; j < n - i; j++){
			if(arr[j] > arr[j + 1]){
				swap(arr[j], arr[j + 1]);
				swapped = true;
			}
		}
		if(swapped == false){
			break;
		}
	}
	return arr;
}

int main(){
	int size;
	cout << "Enter the size of the arr : ";
	cin >> size;
	
	vector<int>arr(size);
	cout << "Enter the elements of array : ";
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	
	vector<int>result = bubbleSort(arr, size);
	
	cout << "Sorted elements of array's are : ";
	for(int i = 0; i < size; i++){
		cout << result[i] << " ";
	}
}
