#include<iostream>
using namespace std;
void numtodgit(int &num){
// base case
    if(num==0) return;
    int ans =num%10;
    num=num/10;
    //recursion call
    numtodgit(num);
    //processing
    cout<<ans<<" ";

}
int main(){
    int num =423;
    numtodgit(num);

}