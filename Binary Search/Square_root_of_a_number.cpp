#include <iostream>
using namespace std;

long long int binarySearch(int num){
	int start = 0;
	int end = num;
	
	long long int ans = -1;
	while(start <= end){
		long long int mid = start + (end - start) / 2;
		
		long long int square = mid * mid;
		if(square == num){
			return mid;
		}
		if(square < num){
			ans = mid;
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
	}
	return ans;
}

double getPrecision(int n, int precision, int templ){
	
	double factor = 1;
	double ans = templ;
	
	for(int i = 0; i < precision; i++){
		factor = factor / 10;
		
		for(double j = ans; j * j < n; j += factor){
			ans = j;
		}
	}
	return ans;
	
}

int main(){
	int n;
	cout << "Enter the number : ";
	cin >> n;
	
	int sqrt = binarySearch(n);
	cout << "Sqrt of given number is : " << getPrecision(n , 3, sqrt) << endl;
	return 0;
}
