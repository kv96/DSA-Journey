#include<iostream>
using namespace std;


/*
custom while loop works because it behaves exactly like a person walking down a row of mailboxes:Index:   
           [0]   [1]   [2]   [3]   [4]   [5]
Memory:  | 'H' | 'e' | 'l' | 'l' | 'o' | '\0' |
            ↑
            Start here! Loop keeps walking until it sees '\0'.
Step 0: ch[0] is 'H'. Not '\0', so count becomes 1.
Step 1: ch[1] is 'e'. Not '\0', so count becomes 2.
...
Step 5: ch[5] is '\0'. Stop sign detected! The loop exits and returns 5.
Because the array has a stop sign, your function doesn't need to know the array's size beforehand.
It just walks until it hits the wall.

*/
int getLenght(char ch[]){
    int index = 0;
    while(ch[index] != '\0'){
        index++;
    }
    return index;
}

int main(){
    char ch[] = "Hello World";
    cout << getLenght(ch) << endl;
}