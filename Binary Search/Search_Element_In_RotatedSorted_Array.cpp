#include <iostream>
#include <vector>
using namespace std;

int getPivot(vector<int>&arr, int size){
	int start = 0;
	int end = size - 1;
	
	while(start < end){
		int mid = start + (end - start) / 2;
		
		if(arr[mid] >= arr[0]){
			start = mid + 1;
		}
		else{
			end = mid;
		}
	}
	return start;
}
int binarySearch(vector<int>&arr, int start, int end, int target){
		
	while(start <= end){
		int mid = start + (end - start) / 2;
		
		if(target == arr[mid]){
			return mid;
		}
		if(target > arr[mid]){
			start = mid + 1; 
		}
		if(target < arr[mid]){
			end = mid - 1;
		}
	}
	return -1;
}

int searchTarget(vector<int>&arr,int size, int target){
	int pivot = getPivot(arr , size);
	
	if(target >= arr[pivot] && target <= arr[size - 1]){
		return binarySearch(arr, pivot, size - 1, target);
	}
	else{ // target >= arr[0] && target <= arr[pivot - 1]
		return binarySearch(arr, 0, pivot - 1, target);
	}
}

int main(){
	int size;
	cout << "Enter the size of array : ";
	cin >> size;
	
	vector<int> arr(size);
	cout << "Enter the array : ";
	
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	int target;
	cout << "Enter the target element :";
	cin >> target;
	
	int result = searchTarget(arr, size,target);
	cout << "Element is at the index position of " << result << endl;
}

