#include<iostream>
using namespace std;
int search(int arr[],int size,int index,int target){
    if(index>=size) return -1;
    if(arr[index]==target){
        return index;
    }
   int result= search(arr,size,index+1,target);
   return result;

}
int main(){
    int arr[]={2,3,4,5,45};
    int size =5;
    int target=55;
    int ans =search(arr,size,0,target);;
    cout<<ans;


}
