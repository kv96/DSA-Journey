#include<iostream>
#include<cmath>
using namespace std;

int binarytoDecimalMethod1(int n){
    //place value method(multiplication then addition)
    int decimal = 0; //and
    int i = 0;
    while(n){
        int bit = n % 10;
        decimal = decimal + bit * pow(2, i++);
        n = n / 10;
    }

    return decimal;
}

int binarytoDecimalMethod2(int n){
    //bitwise method
    int decimal = 0;
    int shift = 0;
    
    while (n > 0) {
        int bit = n % 10;            // Extract the rightmost digit
        decimal |= (bit << shift);   // Place the bit at the correct position using bitwise OR and left shift
        shift++;                     // Increment the shift count
        n /= 10;                     // Remove the last digit from n
    }
    return decimal;
}

int main(){
    int binaryNumber;
    cout << "Enter any binary number to convert into decimal : ";
    cin >> binaryNumber;

    int placeValueMethod = binarytoDecimalMethod1(binaryNumber);
    cout << "Binary to decimal conversion by place value method : " << placeValueMethod << endl;

    int bitwiseMethod = binarytoDecimalMethod2(binaryNumber);
    cout << "Binary to decimal conversion by place value method : " << bitwiseMethod << endl;

}