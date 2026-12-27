#include<iostream>
#include<stack>
using namespace std;

int main(){

    string str = "Love";

    stack<char> stac_k;

    //now copy string into stack
    for(int i = 0; i < str.length(); i++){
        stac_k.push(str[i]);        //use this line to remove this char ch = str[i]; stac_k.push(ch);
    }

    string ans = "";

    //now pop string from stacck to ans
    while(!stac_k.empty()){
        ans.push_back(stac_k.top());        //ans is string that's why the push_back() operation of string
        stac_k.pop();
    }

    cout << "Answer : " << ans << endl;


}