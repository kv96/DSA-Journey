#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class Student{
    public:
        int marks;
        string name;

        //null ctor
        Student() {}

        //para ctor
        Student(int _marks, string _name){
            this->marks = _marks;
            this->name = _name;
        }
};

//for descending order need to create a functor class
class Comparator{
    public:
        bool operator()(Student a, Student b){
            //what if marks are equal
            if(a.marks == b.marks){
                return a.name < b.name;
            }
            return a.marks > b.marks;
        }
};

int main(){
    vector<Student> st;

    st.push_back(Student(10, "Ram"));
    st.push_back(Student(20, "Shyam"));
    st.push_back(Student(5, "Rekha"));
    st.push_back(Student(20, "Ghanshyam"));

    cout << "Before sorting : " << endl;
    for(auto i : st){
        cout << i.marks << " " << i.name << endl;
    }
    cout << endl;

    
    sort(st.begin(), st.end(), Comparator());

    cout << "After sorting : " << endl;
    for(auto i : st){
        cout << i.marks << " " << i.name << endl;
    }
    cout << endl;
}