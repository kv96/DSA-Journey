#include<iostream>
using namespace std;

int ap(int n){
	int ans = 3 * n + 7;
	return ans;
}

int main(){
	int n;
	cout << "Enter the number : ";
	cin >> n;
	
	int ans = ap(n);
	cout << "A P is : " << ans << endl; 
	return 0;
}
