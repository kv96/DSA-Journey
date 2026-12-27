#include<iostream>
#include<algorithm>

using namespace std;

void convertCase(string &str){
    for(int i = 0; i < str.length(); i++){
        if(isupper(str[i])){
            str[i] = tolower(str[i]);
        }
        else if(islower(str[i])){
            str[i] = toupper(str[i]);
        }
    }
}

int main(){
    string str = "Hello C++ Code!";
    cout << "Original: " << str << endl;
    
    convertCase(str);
    cout << "Converted: " << str << endl; // Outputs: hELLO c++ cODE!
    
    return 0;
}