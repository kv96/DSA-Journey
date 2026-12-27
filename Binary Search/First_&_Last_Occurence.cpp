#include<iostream>
#include<algorithm>
using namespace std;

//for first occurence of element
int firstOcc(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	//int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		int mid = start + (end - start) / 2;
		if(arr[mid] == key){
			ans = mid;
			end = mid - 1;
		}
		else if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
		//mid = start + (end - start) / 2;
	}
	return ans;
}

//for last occurence of element
int lastOcc(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	//int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		int mid = start + (end - start) / 2;
		if(arr[mid] == key){
			ans = mid;
			start = mid + 1;
		}
		else if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
	//	mid = start + (end - start) / 2;
	}
	return ans;
}

int main(){
	int arr[6] = {1, 2, 3, 3, 5, 6};
	
	pair<int, int> p;
	p.first = firstOcc(arr, 6, 3);
	p.second = lastOcc(arr, 6, 3);
	
	cout << "First occurrences of 3: " << p.first <<endl << "Last occurrences of 3: " << p.second << endl;
	
	int total = p.second - p.first + 1;		// to count total no of occurences((last_index - first_index) - 1)
	cout<< total<< endl;
}

/* 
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
	
	cout << "Occ of elements at index are : " << p.first << " " << p.second << endl;
}

*/
