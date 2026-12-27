#include<iostream>
#include<algorithm>
using namespace std;


//sorting technic take TC= o(n log n)
bool checkAnangram(string str1, string str2){
    if(str1.size() != str2.size()){
        return false;
    }

    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());

    return str1 == str2;
}

/*
// frequency counting technic 
bool isAnagramCounting(string str1, string str2) {
    // If lengths are different, they cannot be anagrams
    if (str1.length() != str2.length()) {
        return false;
    }

    // A frequency array for 26 lowercase English letters initialized to 0
    int charCounts[26] = {0};

    for (int i = 0; i < str1.length(); i++) {
        // str1[i] - 'a' converts a char like 'c' into an index (e.g., 'c' - 'a' = 2)
        charCounts[str1[i] - 'a']++; 
        charCounts[str2[i] - 'a']--;
    }

    // If it's a true anagram, every single slot should balance back to 0
    for (int i = 0; i < 26; i++) {
        if (charCounts[i] != 0) {
            return false;
        }
    }

    return true;
}
*/

int main(){
    string str1 = "listen";
    string str2 = "silent";

    if(checkAnangram(str1, str2)){
        cout << "String is anagram" << endl;
    }
    else{
        cout << "String is not anagarm" << endl;
    }
}