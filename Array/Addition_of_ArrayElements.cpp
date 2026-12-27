#include<iostream>
using namespace std;

int additionArrElement(int arr[] , int n){
	int ans = 0;
	for(int i = 0; i < n; i++){
		ans = ans + arr[i];
	}
	return ans;
}

int main(){
	int size;
	cin >> size;
	
	int arr[50];
	
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	int ans = additionArrElement(arr, size);
	
	cout << "Addition of Element of Array : " << ans << endl;
}


//below code is also able to calculate the addition of array elemant
/*
int main(){
	int size;
	cin >> size;
	int arr[50];
	int ans = 0;
	for(int i = 0; i < size; i++){
		cin >> arr[i];
		ans = ans + arr[i];
	}
	cout << "Addition of Element of Array : " << ans << endl;
}
*/
