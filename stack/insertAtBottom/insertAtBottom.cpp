#include<iostream>
using namespace std;
#include<stack>
void InsertAtBottom(stack<int> &s,int value){
    if(s.empty()){
        s.push(value);
        return;
    }
    int topelement =s.top();
    s.pop();
    InsertAtBottom(s,value);
    s.push(topelement);
}

int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    s.push(80);
    s.push(90);
    s.push(100);
    int value =15;
    InsertAtBottom(s,value);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();

    }
}