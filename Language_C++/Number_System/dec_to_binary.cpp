#include<iostream>
#include<cmath>

using namespace std;

int decimaltoBinaryMethod1(int n){
    //Division Method
    int binaryNo = 0; //Starting no is 0
    int i = 0;
    while( n > 0){ 
        int bit = n % 2; //take modulo to store the remainder as bit
        binaryNo = bit * pow(10, i++) + binaryNo; //current bit will reverse by using take power of 10 with i and add with current binaryno 
        n = n / 2;  //at the end divide the actual no for further process
    }
    return binaryNo;
}

int decimaltoBinaryMethod2(int n){
    //Bitwise method
    int binaryNo = 0; //ans
    int i = 0;
    while(n > 0){
        int bit = (n & 1);
        binaryNo = bit * pow(10, i++) + binaryNo;
        n = (n >> 1);
    }
    return binaryNo;
}

int main(){
    int n;
    cout << "Enter any No you want to convert decimal in binary : ";
    cin >> n;

    int divisionMethod = decimaltoBinaryMethod1(n);
    cout << "Decimal to Binary by division method : " << divisionMethod << endl;


    int bitwiseMethod = decimaltoBinaryMethod2(n);
    cout << "Decimal to binary by bitwise method : " << bitwiseMethod << endl;

    return 0;
}