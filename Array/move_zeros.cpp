//problem is that you have an array which contains some 0's elements also
//you have to move zeros in last and do not change the order of elements
// arr[] = {2, 0, 1, 3, 0, 0}  => {2, 1, 3, 0, 0, 0}

#include<iostream>
#include<vector>
using namespace std;

void moveZeros(vector<int> &vec){
    //best optimized solution
    int nonZerosIndex = 0;
    for(int currentIndex = 0; currentIndex < vec.size(); currentIndex++){
        if(vec[currentIndex] != 0){
            swap(vec[nonZerosIndex], vec[currentIndex]);
            nonZerosIndex++;
        }
    }
    for(auto i : vec){
        cout << i << " ";
    }


    

    //this can be run some of test cases
    // int start = 0, end = vec.size() - 1;

    // while(start < end){
    //     if(vec[start] == 0){
    //         swap(vec[start], vec[start + 1]);
    //         start++;
    //     }
    //     else{
    //         start++;
    //         //end--;
    //     }
    // }
    // return vec;
}

void printArray(vector<int> &v){
    for(auto i : v){
        cout << i << " ";
    }
    cout << endl;
}

int main(){
    int size;
    cin >> size;

    vector<int> v(size);
    for(int i = 0; i < size; i++){
        cin >> v[i];
    }

    moveZeros(v);

}