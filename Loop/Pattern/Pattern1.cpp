/* wap a progra to print pattern like this:-
 			* * * *
 			* * * *
 			* * * *
*/
#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;	//here is i for row and it starts from 1
	while(i<=n){		//jabtak i ki value n se kam ya n ke barabar na ho jaaye
		int j = 1;		// j for row and start from 1
		while(j<=n){	// jab tak colomn every rows me assign na ho jaayen 
			cout<<"*";	//tab tak * print karo
			j++;		//and increase by one value of j
		}
		cout<<endl;
		i++;
	}
}
