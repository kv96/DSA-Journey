/* wap to print pattern like this:-
 			1 1 1 1
 			  2 2 2
 			    3 3
 			      4
*/
#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;
	while(i<=n){
		int space = 1;
		while(space < i){
			cout<<" ";
			space++;
		}
		int j = 1;
		while(j<=(n-i+1)){
			cout<<i;
			j++;
		}
	cout<<endl;
	i++;
	}
}

/*
space = space - n;
		while(space){
			cout<<" ";
			space = space - 1;
		}
		int j = 1;
		while(j<=i){
			cout<<
		}
*/
