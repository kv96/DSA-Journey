#include <iostream>
#include<algorithm>

using namespace std;

/*
//by using reverse keyword method
int main(){
    string str = "Hello";
    reverse(str.begin(), str.end());
    cout << str << endl;
}
*/


//by using a  function
void reverseString(string &str){
    int left = 0;
    int right = str.length() - 1;

    while(left < right){
        swap(str[left], str[right]);
        left++;
        right--;
    }
}
int main(){
    string str = "Hello";
    reverseString(str);
    cout << str << endl;
}