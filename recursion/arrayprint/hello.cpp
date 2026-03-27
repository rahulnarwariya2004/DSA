#include<iostream>
using namespace std;
void print(int arr[],int size,int index){
    //first base case 
    if(index>=size){
        return;
    }
    // ek case mera hoga
    cout<<arr[index];
    print(arr,size,index+1);
}
int main(){
    int arr[] ={2,3,4,5,6,7,87};
    int size =6;
    print(arr,size,0);



}