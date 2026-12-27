/* wap to print pattern like this:-
 			   1
 			 1 2 1
 		   1 2 3 2 1
 		 1 2 3 4 3 2 1
*/

#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int i = 1;
	while(i<=n){
		//for 1st traingle which will present spaces
		int space = n - i;
		while(space){
			cout<<" ";
			space--;
		}
		//for 2ns row which will present left side of pattern
		int j = 1;
		while(j<=i){
			cout<<j;
			j++;
		}
		//for 3rd roe which will present right side of pattern
		int right = i - 1;
		while(right){
			cout<<right;
			right--;
		}
	cout<<endl;
	i++;
	}
}
