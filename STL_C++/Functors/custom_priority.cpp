#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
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
            //maximum marks --> high priority
            return a.marks < b.marks;
        }
};

int main(){

    priority_queue<Student, vector<Student>, Comparator> pq;
    pq.push(Student(10, "Ram"));
    pq.push(Student(30, "Shyam"));
    pq.push(Student(40, "Ghanshyam"));
    pq.push(Student(50, "Rekha"));
    pq.push(Student(10, "Arjun"));

    cout << pq.top().marks << " " << pq.top().name << endl;
    pq.pop();
    cout << pq.top().marks << " " << pq.top().name << endl;
    pq.pop();
    cout << pq.top().marks << " " << pq.top().name << endl;
    pq.pop();
    cout << pq.top().marks << " " << pq.top().name << endl;
    pq.pop();
    cout << pq.top().marks << " " << pq.top().name << endl;
    

    //when we create a simply priority queue
    priority_queue<int> pt;

    //but we can also create like that  min heap
    priority_queue<int, vector<int>, less<int>> minh;

    //creatation of max heap
    priority_queue<int, vector<int>, greater<int>> maxh;
}