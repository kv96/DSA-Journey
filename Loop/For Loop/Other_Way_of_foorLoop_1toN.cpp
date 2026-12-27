/* wap in FOR Loop to print Number 1 to N:-
	But there is also a unique and other way of for loop
*/

#include<iostream>
using namespace std;

int main(){
	int n;
	cin>>n;
	int i = 0;
	for( ; ;){
		if(i<=n){
			cout<<i<<endl;
		}
		else{
			break;
		}
		i++;
	}
}
