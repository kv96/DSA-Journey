#include <iostream>
using namespace std;

int peakMountain(int arr[], int size){
	int start = 0;
	int end = size - 1;
	
	while(start < end){
		int mid = start + (end - start) / 2;
		
		if(arr[mid] < arr[mid + 1]){
			start = mid + 1;
		}
		else{
			end = mid;
		}
	}
	return start;
}
int main(){
	int size;
	cout <<"Enter the size of array : ";
	cin >> size;
	
	int arr[50];
	cout << "Enter elements of array : ";
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	
	int peakElement = peakMountain(arr, size);
	cout << "Peak Mountain Element is : " << peakElement << endl;
}
