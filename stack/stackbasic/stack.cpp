#include<iostream>
using namespace std;
class Stack{
    public:
    int*arr;
    int top;
    int size;
    Stack (int capacity){
        arr=new int[capacity];
        top=-1;
        size=capacity;

    }
    void push(int value){
        //stack may oveerflowor _A_NORMAL
        if(top==size-1){
            cout<<"stack is overflow"<<endl;

        } else{
            top++;
            arr[top]=value;
        }

    }
    void pop(){
        // normal removal or under flow
        if(top==-1){
            cout<<"stack UnderFlow"<<endl;
        } else {
            top--;
        }

    }
    int getsize(){
        return top+1;

    }
    bool isempty(){
        if(top==-1){
            return true;
        } else {
            return  false;
        }

    }
    int getTopElment(){
        if(top==-1){
            //empty stack
            cout<<"empty stack"<<endl;
            return -1;
        } else{
            return arr[top];

        }
    }
    void print(){
        for(int i=0; i<=top; i++){
            cout<<arr[i]<<" ";
        }

    }
};


int main(){
    // stack<int> s;
    // s.push(10);
    // s.push(20);
    // s.push(30);
    // cout<<s.size()<<endl;
    // //remove 
    // s.pop();
    // cout<<s.size()<<endl;
    // cout<<s.top()<<endl;
    // s.pop();
    // cout<<s.top()<<endl;
    // cout<<s.empty()<<endl;
    // //
    Stack s(10);
    cout<<s.isempty()<<endl;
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
    cout<<s.getsize()<<endl;
    s.print();
    s.pop();
    cout<<endl;
    s.print();
    cout<<endl;
    cout<<s.getTopElment()<<endl;



}