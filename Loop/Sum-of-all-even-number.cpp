#include<iostream>
using namespace std;
int main(){
	int n;
	cout<< "Enter Number From 2 to N : ";
	cin>>n;
	int sum = 0;
	int i = 2;
	while(i<=n){
		sum = sum +i;	
		i = i + 2;
	}
	cout<< "Sum of all even number from 2 to "<<n<< " = " <<sum<<endl;
}
