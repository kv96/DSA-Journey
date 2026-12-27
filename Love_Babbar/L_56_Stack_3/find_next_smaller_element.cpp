#include<iostream>
#include<vector>
#include<stack>
using namespace std;


vector<int> nextSmallerEle(vector<int>& arr) {
    
    int n = arr.size();

    vector<int> ans(n); //to store the result
    stack<int> sta_k;

    for(int i = n - 1; i >= 0; i--){            //start from right to left and in stack push(last_element)
       

        int num = arr[i];                       //and that arr[i] will give that lement index   
    
        while(!sta_k.empty() && sta_k.top() >= num){    //if empty or if top >= num but at first last element will skip this because of, it will be first in stack
            sta_k.pop();
        }

        if(sta_k.empty()){      //for first element right to left
            ans[i] = -1;    
        }
        else{
            ans[i] = sta_k.top();
        }
        
        sta_k.push(num);    //actual element of array will push in stack and in ans it will update
    }
    return ans;
}

int main(){
    vector<int> arr = {2, 1, 4, 3};

    vector<int> result = nextSmallerEle(arr);
    

    for(auto i : result){
        cout << i << " ";
    }
    cout << endl;
}