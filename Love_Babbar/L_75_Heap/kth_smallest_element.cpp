#include<iostream>
using namespace std;

void heapify(int arr[], int n, int i){
    int largest = i;
    int left = 2 * i;
    int right = 2 * i + 1;

    if(left <= n && arr[largest] < arr[left]){
        largest = left;
    }
    if(right <= n && arr[largest] < arr[right]){
        largest = right;
    }
    if(largest != i){
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){
    int heapSize = n;

    while(heapSize > 1){
        swap(arr[heapSize], arr[1]);
        heapSize--;
        heapify(arr, heapSize, 1);
    }
}

void kthsmallest(int arr[], int n, int k){
    if(k >= 1 && k <= n){
        cout << arr[k];
    }
}

int main(){
    int arr[6] = {-1, 54, 53, 55, 52, 50};
    int n = 5;

    for(int i = n / 2; i > 0; i--){
        heapify(arr, n, i);
    }
    heapSort(arr, n);

    for(int i = 1; i <= n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    //print kth smallest element
    int k = 3;
    
    kthsmallest(arr, n, k);

    cout << endl;
}



/*

#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int kthSmallest(vector<int>& arr, int k) {
    priority_queue<int> maxHeap;

    // Step 1: Push first k elements
    for (int i = 0; i < k; i++) {
        maxHeap.push(arr[i]);
    }

    // Step 2: For remaining elements, keep only the k smallest
    for (int i = k; i < (int)arr.size(); i++) {
        if (arr[i] < maxHeap.top()) {
            maxHeap.pop();
            maxHeap.push(arr[i]);
        }
    }

    // Step 3: Top of maxHeap is the kth smallest element
    return maxHeap.top();
}

int main() {
    vector<int> arr = {54, 53, 55, 52, 50};
    int k = 3;
    cout << kthSmallest(arr, k) << endl; // 53
    return 0;
}

*/