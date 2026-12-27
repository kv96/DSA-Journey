//here we have to add two number without using the '+' or '-' operator

#include<iostream>
using namespace std;

int integerSum(int a, int b){

    //while b != 0
    while(b != 0){

        //find carry by using & operation
        unsigned int carry = a & b;

        //now apply partial sum
        a = a ^ b;

        //now shift carry for new value
        b = carry << 1;
    }
    //after that return value of a
    return a;
}

int main(){
    int first_number;
    cout << "Enter first number : ";
    cin >> first_number;

    int second_number;
    cout << "Enter second number : ";
    cin >> second_number;

    int result = integerSum(first_number, second_number);

    cout << "Sum of two numbers without using + or - operators : " << result << endl;
}