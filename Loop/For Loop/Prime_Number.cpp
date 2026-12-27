/* wap in FOR Loop to print Prime Number:- */

#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter a number to check prime : ";
	cin>>n;
	
	bool isPrime = 1;
	for(int i = 2; i < n; i++){
		if(n % i == 0){
			isPrime = 0;
			break;
		}
	}
	if(isPrime == 0){
		cout<<"Number is not Prime";
	}
	else{
		cout<< "Number is prime";
	}
}
