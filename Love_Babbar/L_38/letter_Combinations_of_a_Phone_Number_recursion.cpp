#include<iostream>
#include<vector>
using namespace std;

void recursiveSolution(string digit, vector<string> &ans, string output, string mapping[], int index){

    //base case
    if(index >= digit.length()){
        ans.push_back(output);
        return;
    }

    //take character to integer because by which you will mapp with mapping[]
    int numbers = digit[index] - '0';
    string value = mapping[numbers];

    for(int i = 0; i < value.length(); i++){
        output.push_back(value[i]);
        recursiveSolution(digit, ans, output, mapping, index + 1);
        //at the time of returning remove the value of outptu
        output.pop_back();
    }
}

vector<string> letterCombination(string &digits){
    vector<string> ans;

    if(digits.empty()){
        return ans;
    }

    string output = "";

    string mapping[10] = {  "",         //for 0
                            "",         //for 1
                            "abc",      //for 2     
                            "def",      //for 3
                            "ghi",      //for 4
                            "jkl",      //for 5
                            "mno",      //for 6
                            "pqrs",     //for 7
                            "tuv",      //for 8
                            "wxyz"      //for 9    
                        };
    
    int index = 0;

    //recursive function call
    recursiveSolution(digits, ans, output, mapping, index);
    return ans;
}

int main(){
    string digit;
    cout << "Enter any digit of keypad mobile number from 2 - 9 : ";
    cin >> digit;
    
    vector<string> result = letterCombination(digit);

    cout << "The all match : ";
    for(string i : result){
        cout << i << " ";
    }
}