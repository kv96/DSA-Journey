#include<iostream>
#include<vector>
using namespace std;

vector<int>reverse(vector<int>&ans){
    int start = 0;
    int end = ans.size() - 1;

    while(start <= end){
        swap(ans[start++], ans[end--]);
    }

    return ans;
}

vector<int> findArray(vector<int> &a, int n, vector<int>&b, int m){
    int i = n - 1;
    int j = m - 1;

    vector<int>ans;

    int carry = 0;

    while(i >= 0 && j >= 0){
        int value1 = a[i];
        int value2 = b[j];

        int sum = value1 + value2 + carry;

        carry = sum / 10;
        int modValue = sum % 10;
        ans.push_back(modValue);
        i--;
        j--;
    }

    //for first
    while( i >= 0){
        int sum = a[i] + carry;
        carry = sum / 10;
        int modValue = sum % 10;
        ans.push_back(modValue);
        i--;
    }

    //for second
    while(j >= 0){
        int sum = a[j] + carry;
        carry = sum / 10;
        int modValue = sum % 10;
        ans.push_back(modValue);
        j--;
    }

    //for carry
    while(carry != 0){
        int sum = carry;
        carry = sum / 10;
        int modValue = sum % 10;
        ans.push_back(modValue);
    }

    return reverse(ans);
   

}

int main(){
    int n;
    cout << "Enter first array's size : ";
    cin >> n;

    vector<int>a(n);
    cout << "Enter element of first array : ";
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int m;
    cout << "Enter second array's size : ";
    cin >> m;

    vector<int>b(m);
    cout << "Enter element of second array : ";
    for(int i = 0; i < m; i++){
        cin >> b[i];
    }


    vector<int>ans =   findArray(a, n, b, m);

    cout <<  "Sum of two array : ";
    for(auto i : ans){
        cout << i << " ";
    }
    cout << endl;

}