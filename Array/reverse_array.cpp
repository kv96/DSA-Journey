#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> reverseArray(vector<int> &v, int m){
    int start = m + 1;
    int end = v.size() - 1;
    while(start <= end){
        swap(v[start], v[end]);
        start++;
        end--;
    }
    return v;
}

void printArray(vector<int> v){
    for(auto i : v){
        cout << i << " ";
    }
    cout << endl;
}

int main(){

    int size;
    cout << "Enter SIze of Array : ";
    cin >>  size;
    
    vector<int> v(size);
    cout << "Enter the element of arrray : ";
    for(int i = 0; i < size; i++){
        cin >> v[i];
    }

    int m;
    cout << "Enter from which point you want to reverse that array : ";
    cin >> m;

    vector<int> v1 = reverseArray(v, m);

    
    cout << "Reversed array : ";
    printArray(v1);
}