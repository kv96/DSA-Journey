#include<iostream>
using namespace std;

//for minimum element
int getMin(int arr[], int n){
	int min = INT_MAX;
	
	for(int i = 0; i < n; i++){
		if(arr[i] < min){
			min = arr[i];
		}
	}
	return min;
}

//for maximum
int getMax(int arr[], int n){
	int max = INT_MIN;
	
	for(int i = 0; i < n; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	return max;
}

int main(){
	int size;  //it is for the size of element like 2 {1 , 2}
	cin >> size;
	
	int arr[100];  //and this size will store in this arr
	
	for(int i = 0; i < size; i++){
		cin >> arr[i];   //and the element store according to size
	}
	cout << "Maximum Element : " << getMax(arr, size) << endl;
	cout << "Minimum Element : " << getMin(arr, size) << endl;
}




