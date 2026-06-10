#include<iostream>
using namespace std;
class Student{
    //attributes
private:
    int id;
    int age;
    string name;
    int nos;
    public:
    string gf;
    float*gpa;
    public:
    Student(int id,int age,string name,int nos,float gpa,string gf) {
     cout<<"parametrized constructor ctor is called"<<endl;
        this->id=id;
        this->age=age;
        this->name=name;
        this->nos=nos;
        this->gpa=new float(gpa);
        this->gf=gf;
    }
    public:
    void setgpa(float a){
        *this->gpa=a;

    }
    float getGpa() const
    {
         return *this->gpa;

    }
    float getAge() const
    {
         return this->age;

    }

    void sleep(){
        cout<<this->name<<"Sleeping"<<endl;
    }
    void bunk(){
        cout<<this->name<<"bunking"<<endl;
    }
    void eat(){
        cout<<this->name<<"eating"<<endl;
    }
    private:
    void gfchatting(){
        cout<<"gf chatting"<<endl;
    }
    //dtor
    public:
    ~Student(){
        cout<<"default dtor is called"<<endl;
        delete this->gpa;
        

    }

};
int main(){
    Student A(2,34,"rahul",6,7.87,"kajal");
    //
    cout<<A.gf<<endl;
    A.setgpa(6.5);
    cout<<A.getGpa()<<endl;


}
