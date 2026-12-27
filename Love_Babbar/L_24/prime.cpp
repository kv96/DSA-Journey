#include<iostream>
using namespace std;

bool isPrime(int num){
    if(num <= 1){
        return false;
    }

    for(int i = 2; i < num; i++){
        if(num % i == 0){
            return false;
        }
    }

    return true;
}

int main(){
    int num = 7;

    if(isPrime(num)){
        cout << "Num is prime"; 
    }
    else{
        cout << "Num is not prime";
    }
}