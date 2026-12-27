/* wap to print pattern like this:-
 			_ _ _ *
 			_ _ * *
 			_ * * *
 			* * * *
*/
#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;
	while(i<=n){
		//for space printing
		int space = n - i;
		while(space){
			cout<<"_"<<" ";
			space = space - 1;
		}
		//for * printing
		int j = 1;
		while(j<=i){
			cout<<"*"<<" ";
			j++;
		}
	cout<<endl;
	i++;
	}
}
