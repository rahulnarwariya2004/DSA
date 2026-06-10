#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;

//Constrcuctor
Node(int value){
    this->data=value;
    this->next=NULL;
}
};
//this function return the head of the updated linked list 
void InsertATHead(int value,Node*&head,Node*&tail){
    if(head==NULL&&tail==NULL){
  // empty ll
  
  //step 1 create linked list
  Node*newNode=new Node(value);
  head=newNode;
  tail=newNode;
  //step 2 point head and tail on that new node
    }
    else{
        //step 1 create a new node
        Node*newNode=new Node(value);
        //step 2 link the new node to orginal linked list
        newNode->next=head;

        //step 3updated head to the first node 
        head=newNode;
    }
    ///return the modified heAD TO LL
    //return head;

}
void InsertAttail(int value,Node*&head,Node*&tail){
    // 2 case banege 
    // 1st case hoga ki
    // empty linked list
    if(head==NULL&& tail==NULL){
        Node*newNode=new Node(value);
        head=newNode;
        tail=newNode;


    } else {
        //2nd case hoga non emptyblinked llist
        Node*newNode=new Node(value);
        tail->next=newNode;
        tail=newNode;
    
    }
    
//return tail;
}
void print(Node*head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
    temp=temp->next;
    }
    
}
bool search(int target,Node*head,Node*tail){
    Node*temp=head;
    while(temp!=NULL){
        if(target==temp->data){
            return true;
        }
    
        else {
            temp=temp->next;
            
        }

    }
    return false;
}
int lengthLinkedlist(Node*head){
    Node*temp=head;
    int len =0;
    while(temp!=NULL){
        len++;
        temp=temp->next;

    }
    return len;
}
void insertAtPosition(int position,int value,Node*&head,Node*&tail){
    // assuming given position inside bound not invalid
    if(position==1){
        InsertATHead(value,head,tail);
        return;
    }
    int length=lengthLinkedlist(head);
    if(position==length+1){
        InsertAttail(value,head,tail);
        return;
    }
    else{
        //middle ki position hai koi
        // step 1 create nodee
        Node*newNode=new Node(value);
        // step 2 temp variable ko reach at pos -1
        Node*temp=head;
        for(int i=1; i<=position-2; i++){
            temp=temp->next;
        }
        // step 3 new Node ko temp ke next se connect kiya tha
        newNode->next=temp->next;
        // temp ke next ko new node se connect krdo
        temp->next=newNode;

    }
}
    void delelteFromPOsition(int position,Node*&head,Node*&tail){
        //invalid cases
        int length=lengthLinkedlist(head);
        if(position>length){
            return;
        }
        //
        if(head==NULL && tail==NULL){
            return;
        }
        //position=1 and ll is to single noide
        if(head==tail&&position==1){
            Node*temp=head;
            head=NULL;
            tail=NULL;
            delete temp;
            return;

        }
        //ll has multiple node but position =1
        if(position==1){
            Node*temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
            return;

        }
        else{
           
            //either you are delte midle node or last node
            //step:setup current previos and forward
            Node*previous=head;
            for(int i=1; i<=position-2; i++){
                previous=previous->next;
            }
            Node*current=previous->next;
            Node*forward=current->next;
            //update links
            current->next=NULL;
            previous->next=forward;
            //current is isolated now
            delete current;

        }

    
            
    


}
int main(){
    //empty linked list
    int target =30;
    Node*head=NULL;
    Node*tail=NULL;
    InsertATHead(10,head,tail);
    InsertAttail(20,head,tail);
    InsertATHead(30,head,tail);
    InsertATHead(40,head,tail);
    //print(head);
    //cout<<endl;
   //cout<<search(target,head,tail)<<endl;
   //cout<<lengthLinkedlist(head)<<endl;
   //insertAtPosition(2,500,head,tail);
   //print(head);
   print(head);
   cout<<endl;
   delelteFromPOsition(2,head,tail);
   print(head);

   

}