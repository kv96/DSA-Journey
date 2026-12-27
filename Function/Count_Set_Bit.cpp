#include<iostream>
using namespace std;

int setBit(unsigned int n){
	int count = 0;
	while(n != 0){
		n = n & (n - 1);
		count++;
	}
	return count;
}

/*int stBit(int m){
	int count = 0;
	while(m > 0){
		m = m & (m - 1);
		count++;
	}
	return count;
}*/

int main(){
	int n , m;
	cin >> n >> m;
	
	int ans = setBit(n) + setBit(m);
	cout << ans << endl;
	return 0;
}

