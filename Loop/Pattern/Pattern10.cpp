/* wap to print pattern like this:-
 			A A A
 			B B B
 			C C C
 			
*/
#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;
	while(i<=n){
		int j = 1;
		while(j<=n){
			char ch = 'A' + i - 1;		//typecasting
			cout<<" "<<ch;
			j++;
		}
	cout<<endl;
	i++;
	}
}
