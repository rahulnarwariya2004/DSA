#include<iostream>
using namespace std;
#include<limits.h>
#include<stack>
bool isStackSorted(stack<int>&s,int prev){
    if(s.empty()||s.size()==1){
        return true;
    }
    int next =s.top();
    if(prev<next){
        return false; 

    } else{
        s.pop();
        prev=next;
       bool ans= isStackSorted(s,prev);
        s.push(next);
        return ans;

    }

    

    return true;

}
int main(){
    stack<int> s;
    
    int prev =INT_MAX;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    //int curr =s.top();
    cout<<isStackSorted(s,prev);

}