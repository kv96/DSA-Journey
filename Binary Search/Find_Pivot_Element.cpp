#include <iostream>
using namespace std;

int getPivot(int arr[], int size){
	int start = 0;
	int end = size - 1;
	
	while(start < end){
		int mid = start + (end - start) / 2;
		
		if(arr[mid] >= arr[0]){	//rotated sorted array
			start = mid + 1;
		}
		else{
			end = mid;
		}
	}
	return start;
}
int main() {
    int arr[] = {7, 9, 1, 2, 3};
    int size = 5;

    int pivot = getPivot(arr, size);

    cout << "Pivot index: " << pivot << endl;
    cout << "Pivot element: " << arr[pivot] << endl;

    return 0;
}
