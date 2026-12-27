#include<iostream>
using namespace std;

int power(int a, int b){
	int ans = 1;
	for(int i = 0; i <= b; i++){
		ans = a * b;	//it calculates every single time b and multiply with a
		return ans;
	}
}
int main(){
	int a , b;
	
	cout << "Enter actual Number : ";
	cin >> a;
	
	cout << "Enter power of that number : ";
	cin >> b;
	
	int ans = power(a, b);	//function calling
	cout << "Power of two number : " << ans << endl;
}
