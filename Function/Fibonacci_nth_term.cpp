#include<iostream>
using namespace std;

int nthTerm(int n){
	
	int a = 0, b = 1;
	
	//cout << " " << a << " " << b << " ";
	int c;
	int i = 2;
	while(i <= n){
		c = a + b;
		
		//cout << c << " ";
		a = b;
		b = c;
		i++;
	}
	return b;
}
int main(){
	int n;
	cout << "Enter nth term : ";
	cin >> n;
	
	cout << "nth term is : " << nthTerm(n) << endl;
	return 0; 
}
