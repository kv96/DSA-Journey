#include <iostream>
#include <vector>
using namespace std;

vector<int> insertionSort(vector<int>&arr, int n){
	for(int i = 1; i < n; i++){
		int temp = arr[i];
		int j = i - 1;
		while(j >= 0){
			if(arr[j] > temp){
				arr[j + 1] = arr[j];
			}
			else{
				break;
			}
		j--;
		}
	arr[j + 1] = temp;
	}
return arr;
}
int main(){
	int size;
	cout << "Enter the size of array : ";
	cin >> size;
	
	vector<int>arr(size);
	cout << "Enter the elements of array : ";
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	
	vector<int>result = insertionSort(arr, size);
	cout << "Sorted element are : ";
	for(int i = 0; i < size; i++){
		cout << result[i] << " ";
	}
}
