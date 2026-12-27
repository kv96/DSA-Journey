#include<iostraem>
using namespace std;

int uniqueElement(int arr[], int n){
	int ans = 0;
	for(int i = 0; i < n; i++){
		ans = ans ^ arr[i];
	}
	return ans;
}

void printArray(int arr[], int n){
	for(int i = 0; i < n; i++){
		cout << " " << arr[i] << " ";
	}
	cout << endl;
}

int main(){
	inr arr[50];
	cin >> arr[];
	
	
}
