#include<iostream>
using namespace std;

bool isEven(int a){
	if(a & 1){
		return 0;
	}
	return 1;	//it work like else condition
}
int main(){
	int a;
	cout << "Enter any number : ";
	cin >> a;
	
	if(isEven(a)){
		cout << "Number is Even";
	}
	else{
		cout << "Number is odd";
	}
	return 0;
}
