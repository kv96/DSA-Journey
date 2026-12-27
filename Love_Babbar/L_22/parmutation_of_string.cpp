#include<iostream>
using namespace std;

//function to check that strings are equal or not   
bool checkEqual(int a[26], int b[26]){
    for(int i = 0; i < 26; i++){
        if(a[i] != b[i]){
            return 0;
        }
    }
    return 1;
}


bool checkPermutation(string &s1, string &s2){

    //from here we check character count for s1 which will check permutation in s2
    int charCount[26] = {0};
    for(int i = 0; i < s1.length(); i++){
        int index = s1[i] - 'a';    //here each character will assign with it's number value
        charCount[index]++;
    }

    //now start to use sliding window approach by using window size
    int count2[26] = {0};
    int windowSize = s1.length();
    
    int i = 0;
    while(i < windowSize && i < s2.length()){
        int index = s2[i] - 'a';
        count2[index]++;
        i++;
    }


    //now check the equality
    if(checkEqual(charCount, count2)) return 1;

    
    //now the process window will start
    while( i < s2.length()){
        char newChar = s2[i];
        int index = newChar - 'a';
        count2[index]++;


        char oldChar = s2[i - windowSize];
        index = oldChar - 'a';
        count2[index]--;

        i++;


        if(checkEqual(charCount, count2)){
            return 1;
        }
    }

}


//main
int main(){
    string s1;
    cout << "Enter string which hsve to check in given string to permutation : ";
    cin >> s1;

    string s2;
    cout << "Enter string which will be check : ";
    cin >> s2;

    cout << boolalpha << checkPermutation(s1, s2);

}