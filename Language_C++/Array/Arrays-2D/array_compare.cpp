#include <iostream>

using namespace std;

bool compareArray(char a[],  char b[]){
    int index = 0;
    while(a[index] != '\0' && b[index] != '\0'){
        if(a[index] != b[index]){
            return false;
        }
        index++;
    }
    if(a[index] == '\0' && b[index] == '\0'){
        return true;
    }
    return false;
}

int main(){

    char a[] = "hello";
    char b[] = "hello";

    if(compareArray(a, b)){
        cout << "Equal arrays" << endl;
    }
    else{
        cout << "Not equal" << endl;
    }
    return 0;
}