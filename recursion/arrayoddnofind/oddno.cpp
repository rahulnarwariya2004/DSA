#include<iostream>
using namespace std;
void printodd(int arr[],int size,int index){
    if(index>=size) return ;
    if(arr[index]&1){
        cout<<arr[index]<<" ";
    }
   printodd(arr,size,index+1);
   

}
int main(){
    int arr[]={2,3,4,5,45};
    int size =5;
    
printodd(arr,size,0);
    


}
