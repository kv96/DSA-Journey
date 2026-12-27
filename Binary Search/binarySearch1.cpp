#include<iostream>
#include<algorithm>
using namespace std;

int binarySearch(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	
	int mid = (start + end) / 2;
	
	while(start <= end){
		if(arr[mid] == key){
			return mid;
		}
		if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
		mid = (start + end) / 2;
	}
	return -1;
}

int main(){
	int even[6] = {1,8,9,2,3,4};
	int odd[5] = {9, 3, 5, 7, 1};
	
	sort(even, even + 6);
	sort(odd, odd + 5);
	int evenIndex = binarySearch(even, 6, 3);
	cout << "Even Index of 3 : " << evenIndex << endl;
	
	int oddIndex = binarySearch(odd, 5, 1);
	cout << "Odd Index of 1 : " << oddIndex << endl;
}
