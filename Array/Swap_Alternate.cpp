#include<iostream>
using namespace std;

void swapAlternate(int arr[], int n){
	for(int i = 0; i < n; i+=2){
		if(i + 1 < n){
//			swap(arr[i], arr[i+1]);	//it will also work
int temp;
			temp = arr[i+1];
			arr[i+1] = arr[i];
			arr[i] = temp;
		}
	}
}

void printArray(int arr[], int n){
	for(int i = 0; i < n; i++){
		cout<< " " << arr[i] << " ";
	}
	cout << endl;
}

int main(){
	int countnumber[] = {10, 20, 30, 40, 50, 60};
	
	swapAlternate(countnumber, 6);
	
	printArray(countnumber, 6);
}

