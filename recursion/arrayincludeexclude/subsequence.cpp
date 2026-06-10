#include<iostream>
using namespace std;
void printSubsequence(string s, int size ,int i,string o){
    //base case
    if(i>=size){
        cout<<o<<" ";
        return;
    }
    // yaha 2 case honge yato me incliude kerunga yato nhi krunga 
    //first one is include 
    printSubsequence(s,size,i+1,o);
    


    //2nd one is i am exclude
    printSubsequence(s,size,i+1,o+s[i]);
    

}
int main(){
    string s="abc";
    int size =3;
    int i=0;
    string o="";
    printSubsequence(s,size,i,o);

}


