#include<iostream>
using namespace std;

int factorial(int n){
	int fact = 1;
	for(int i = 1; i <= n; i++){
		fact = fact * i;
	}
	return fact;
}

int nCr(int n, int r){
	int numerator = factorial(n);
	int denominator = factorial(r) * factorial( n - r );
	return (numerator / denominator);
	
	//return factorial(n) / (factorial(r) * factorial(n - r)); //we can also write like this
}

int main(){
	int n, r;
	
	cout << "Enter the value of nCr together : ";
	cin >> n >> r;
	
	int finalAns = nCr(n, r);
	cout << "Factorial of nCr : " << finalAns << endl;
	return 0;
}
