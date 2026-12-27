/* wap to print pattern like this:-
 			A B C
 			A B C
 			A B C
*/
#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	char value = 'A';
	int i = 1;
	while(i<=n){
		int j = 1;
		while(j<=n){
			
			cout<<value;
			value = value + 1;
			j++;
		}
	cout<<endl;
	i++;
	}
}
