#include<iostream>
using namespace std;

int getLength(char ch[]){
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

    cout << "Length of given char array is : " << getLength(name) << endl;

}