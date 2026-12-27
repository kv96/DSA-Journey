/*test cases:-
1st:
	n = 4
	arr = 3 4 5 6
	
	output = 360
	explanation = 3 * 4 * 5 * 6 = 360
	
2nd:
	n = 4
	arr = 1 2 3 4
	
	output = 25
	explanation = 1 + 2 * 3 * 4 = 25
*/

#include <iostream>
using namespace std;

int main(){
	int n;
	cin >> n;
	
	int arr[50];
	for(int i = 0; i < n; i++){
		cin >> arr[i];
	}
	
	int ans = -1;
	if(arr[0] == 1) {
	int product = 1;

    for(int i = 1; i < n; i++) {
        product *= arr[i];
    }

    ans = 1 + product;
	}
	else {
	int product = 1;

    for(int i = 0; i < n; i++) {
        product *= arr[i];
    }

    ans = product;
}
cout << ans;
}
