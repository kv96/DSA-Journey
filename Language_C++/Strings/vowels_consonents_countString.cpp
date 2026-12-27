#include<iostream>
using namespace std;

// Changed return type to void since we print both counts inside the function
void countVowelsConsonents(string &str){
    int vowels = 0;
    int consonents = 0;

    // Changed return type to void since we print both counts inside the function
    for(int i = 0; i < str.length() - 1; i++){

        char ch = tolower(str[i]);  // Convert to lowercase to handle both 'A' and 'a'

        if(ch >= 'a' && ch <= 'z'){ // Check if the character is an alphabet letter
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){   // Check if it's a vowel
                vowels++;
            }
            else{
                consonents++;
            }
        }
    }

    cout << "Total vowels : " << vowels << endl;
    cout << "Total consonants : " << consonents << endl;
}

int main(){
    string str = "aeioucst";
    countVowelsConsonents(str);
}