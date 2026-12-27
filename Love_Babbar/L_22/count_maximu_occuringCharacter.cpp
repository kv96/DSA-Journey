//sliding window
#include<iostream>
using namespace std;

char maxOccurence(string s){
    int arr[26] = {0};

    //traverse of string
    for(int i = 0; i < s.length(); i++){

        char ch = s[i];
        int number = 0;

        if (ch >= 'a' && ch <= 'z') {
            number = ch - 'a';
        }
        else if (ch >= 'A' && ch <= 'Z') {
            number = ch - 'A';
        }
        else {
            continue;
        }

        arr[number]++;
    }

     // Find the character with the maximum frequency
    int ma_x = -1, ans = 0;
    for(int i = 0; i < 26; i++){
        if(ma_x < arr[i]){      //whenever i got maximum i store answer 
            ans = i;            //here answer is storing
            ma_x = arr[i];
        }
    }
    return 'a' + ans;   //here we only making a char by using integer
}

int main(){
    string str;
    cout << "Enter a string : ";
    cin >> str;

    cout << maxOccurence(str) << endl;
}


/*
//also this function will work

char getMaxOccuringChar(string s) {

    unordered_map<char, int> countMap;

    for (char ch : s) {
        countMap[ch]++;
    }
    
    char maxChar = 'a';
    int maxFreq = 0;
    for (char ch = 'a'; ch <= 'z'; ch++) {
        if (countMap.find(ch) != countMap.end() && countMap[ch] > maxFreq) {
            maxFreq = countMap[ch];
            maxChar = ch;
        }
    }
    return maxChar;
}

*/