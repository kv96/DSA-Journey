/* wap to print pattern like this:-
 		1 2 3 4 5 5 4 3 2 1
 		1 2 3 4 * * 4 3 2 1
 		1 2 3 * * * * 3 2 1
 		1 2 * * * * * * 2 1
 		1 * * * * * * * * 1
*/

#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;
	while(i<=n){
		//for 1st traingle
		int j = 1;
		while(j<=(n-i+1)){
			cout<<j;
			j++;
		}
		//for 2nd traingle
		int k = 1;
		while(k<=i-1){
			cout<<"*";
			k++;
		}
		//for 3rd traingle
		int l = 1;
		while(l<=i-1){
			cout<<"*";
			l++;
		}
		int m = n-i+1;
		while(m>=1){
			cout<<m;
			m--;
		}
	cout<<endl;
	i++;
	}
}
