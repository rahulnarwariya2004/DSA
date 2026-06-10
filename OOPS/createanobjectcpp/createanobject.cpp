#include<iostream>
using namespace std;
class Student {
    public:
    int id;
    int age;
    string name;
    int nos;
    int*gpa;
    //ctor :default ctor
    // Student(){
    //     cout<<"default ctor ic called"<<endl;
    // }
    //parametrized constrcutor
    Student(int id,int age,string name,int nos,float gpa) {
     cout<<"parametrized constructor ctor is called"<<endl;
        this->id=id;
        this->age=age;
        this->name=name;
        this->nos=nos;
        this->gpa=new int(gpa);
    }
    //copy conastructor
    Student(const Student &srcobj)//srcobj->A
    {
        cout<<"copy constructor ctor is called"<<endl;
        this->id=srcobj.id;
        this->age=srcobj.age;
        this->name=srcobj.name;
        this->nos=srcobj.nos;

    }
    //method, bhavior
    void sleep(){
        cout<<this->name<<"Sleeping"<<endl;
    }
    void bunk(){
        cout<<this->name<<"bunking"<<endl;
    }
    void eat(){
        cout<<this->name<<"eating"<<endl;
    }
    //dtor
    ~Student(){
        cout<<"default dtor is called"<<endl;
        delete this->gpa;
        

    }
};
int main(){
    // Student A;
    // A.id=5;
    // A.name="rahul";
    // A.age=25;
    // A.nos=4;
    // Student B;
    // B.id=6;
    // B.name="ranu";
    // B.age=18;
    // B.nos=5;
   // B.bunk();
   //Student A(5,78,"rahul",6);//stack
   //Student B(345,15,"monu",5);
   //cout<<A.id<<" "<<A.age<<endl;
   //A.sleep();
   //Student C=A;
   //Student C(A);
   //cout<<C.name<<C.id<<endl;
   //Dynamic
   Student *A=new Student(2,56,"rahul",8,9.6);
   cout<<A->name<<endl;
   A->bunk();
   delete A;


    return 0;
}