#include<iostream>
using namespace std;

int main(){
	int n;
	cout << "Enter the value of n :";
	cin >> n;
	
	int rs100 = 0, rs50 = 0, rs20 = 0, rs10 = 0, rs1 = 0;
	
	int note = 100;
	while(note != 0){
		switch( note ){
			
			case 100:
				rs100 = n / 100;
				n = n % 100;
				note = 50;
				break;
				
			case 50:
				rs50 = n / 50;
				n = n % 50;
				note = 20;
				break;
				
			case 20:
				rs20 = n / 20;
				n = n % 20;
				note = 10;
				break;
				
			case 10:
				rs10 = n / 10;
				n = n % 10;
				note = 1;
				break;
			
			case 1:
				rs1 = n / 1;
				n = n % 1;
				note = 0;
				break;
		}	
	}
	cout << "100 rs : " << rs100 << endl;
	cout << "50 rs : " << rs50 << endl;
	cout << "20 rs : " << rs20 << endl;
	cout << "10 rs : " << rs10 << endl;
	cout << "1 rs : " << rs1 << endl;
	
	int total = rs100 + rs50 + rs20 + rs10 + rs1 ;
	cout << "Total notes use " << total << endl;
	
	return 0;
}
