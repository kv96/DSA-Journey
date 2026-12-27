#include <iostream>
#include <utility>
using namespace std;

int firstOcc(int arr[], int size, int target){
	int start = 0;
	int end = size -1;
	int ans = -1;
	
	while(start <= end){
		int mid = start + (end - start) / 2;
		
		if(target == arr[mid]){
			ans = mid;
			end = mid - 1;
		}
		if(target > arr[mid]){
			start = mid + 1;
		}
		if(target < arr[mid]){
			end = mid - 1;
		}
	}
	return ans;
}

int lastOcc(int arr[], int size, int target){
	int start = 0;
	int end = size -1;
	int ans = -1;
	
	while(start <=end){
		int mid = start + (end - start) / 2;
		
		if(target == arr[mid]){
			ans = mid;
			start = mid + 1;
		}
		if(target > arr[mid]){
			start = mid + 1;
		}
		if(target < arr[mid]){
			end = mid - 1;
		}
	}
	return ans;
}
int main(){
	int size;
	cout << "Enter the size of array : " ;
	cin >> size;
	
	int arr[50];
	cout << "Enter array : ";
	for(int i = 0; i < size; i++){
		
		cin >> arr[i];
	}
	
	int target;
	cout << "Which element's occ you want to see : ";
	cin >> target;
	
	pair<int, int> p;
	p.first = firstOcc(arr, size, target);
	p.second = lastOcc(arr, size, target);
	
	int total_no_of_occ = (p.second - p.first) + 1;//total no of Occ of element in a array
	
	cout << "Occ of elements at index are : " << p.first << " " << p.second << endl;
	cout << "Total no of occ : " << total_no_of_occ << endl;
}

