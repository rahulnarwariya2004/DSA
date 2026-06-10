#include<iostream>
using namespace std;
class Node{
    public:
    Node*prev;
    int data;
    Node*next;
    Node(int value){
        data=value;
        prev=NULL;
        next=NULL;


    }
};
    void insertAthead(int value,Node*&head,Node*&tail){
        //here 2 case possible
        //first one is empty linkedlist
        //linked list is not empty

        // empty wala case
        if(head==NULL&&tail==NULL){
            Node*newNode=new Node(value);
            head=newNode;
            tail=newNode;

        } else {
            //linked list is not empty
            Node*newNode=new Node(value);
            newNode->next=head;
            head->prev=newNode;
            head=newNode;
            


        }
    }
    void insertAttail(int value,Node*&head,Node*&tail){
       // ll is empty
       if(head==NULL&tail==NULL){
        Node*newNode=new Node(value);
        head=newNode;
        tail=newNode;

       }else{
        //ll is not empty
        Node*newNode=new Node(value);
        tail->next=newNode;
        newNode->prev=tail;
        tail=newNode;
       }
       


    }
    void print(Node*&tail){
        Node*temp=tail;
        while(temp!=NULL){
            cout<<temp->data<<" ";
        temp=temp->prev;
        }
        
    }
    bool search(int target, Node*&head,Node*&tail){
        Node*temp=head;
        while(temp!=NULL){
            if(temp->data==target){
                return true;
            } 
                temp=temp->next;
            
            

        }
        return false;

    }




int main(){
    Node*head=NULL;
    Node*tail=NULL;
    insertAthead(10,head,tail);
    insertAthead(20,head,tail);
    insertAthead(30,head,tail);
    print(tail);
    cout<<endl;
    insertAttail(50,head,tail);
    print(tail);
    cout<<endl;
    //search kr rahe hai
    cout<<search(50,head,tail);
    
    

}