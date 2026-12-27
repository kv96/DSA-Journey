#include<iostream>
using namespace std;

// void replaceSpaces(string &str, string replaces){
//     string temp = "";

//     for(int i = 0; i < str.length(); i++){
//         if(str[i] == ' '){
//             temp += replaces;
//         }
//         else{
//             temp.push_back(str[i]);
//         }
//     }
//     str = temp;
//     cout << "Converted string : " << str << endl;
// }

void replaceSpaces(string &str, char replaces){
    

    for(int i = 0; i < str.length(); i++){
        if(str[i] == ' '){
            str[i] = replaces;
        }
    }
    cout << "Converted string : " << str << endl;
}

int main(){
    string str;
    cout << "Enter any sentence : ";
    getline(cin, str);

    char replaces;
    cout << "Replace character you want to replace with space : ";
    cin >> replaces;

    replaceSpaces(str, replaces);

}