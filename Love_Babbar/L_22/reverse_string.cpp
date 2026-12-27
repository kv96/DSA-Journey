#include<iostream>
using namespace std;

void reverse(char ch[], int n){
    int start = 0;
    int end = n - 1;
    while(start <= end){
        swap(ch[start], ch[end]);
        start++;
        end--;
    }
    cout << "Reverse of string :" << ch;

}

int stringLength(char ch[]){
    int count = 0;
    for(int i = 0; ch[i] != '\0'; i++){
        count++;
    }
    return count;
}

int main(){
    char name[10];
    cout << "Enter you name : ";
    cin >> name;

    int n = stringLength(name);

    reverse(name, n);

}