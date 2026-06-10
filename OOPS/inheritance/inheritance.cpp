#include<iostream>
using namespace std;
class Vehicle{
    public:
    string name;
    string model;
    int nooftyres;
    Vehicle(string _name, string _model,int _nooftyres){
        cout<<"i am inside vechle dtor"<<endl;
        this->name=_name;
        this->model=_model;
        this->nooftyres=_nooftyres;

    }
    public:
    void start_engine(){
        cout<<"Engine is strating"<<name<<model;

    }
    void stop_engine(){
        cout<<"Engine is stoping"<<name<<model;

    }
    ~Vehicle(){
        cout<<" i am inside a class dtor Vech"<<endl;
    }



};
class Car:public Vehicle{
    public:
    int nofdoors;
    string transmissionType;
    Car(string _name, string _model,int _nooftyres,int _noofDoors,string _transmissionType):Vehicle(_name,_model,_nooftyres)
    
    {
        cout<<"i am inside car dtor"<<endl;
        this->nofdoors=_noofDoors;
        this->transmissionType=_transmissionType;

    }
    void starAC(){
        cout<<"AC has started of"<<name<<endl;
    }
    ~Car(){
        cout<<" i am inside a class Car dtor"<<endl;
    }
    
};
class Motorcycle:public Vehicle{
    protected:
    string handlebarstyle;
    string suspensionType;
    public:
    Motorcycle(string _name,string _model,int _nooftyres,string _handleBarstyle,string _suspensionType):Vehicle(_name,_model,_nooftyres){
    cout<<"Motorcycle ctor called"<<name<<endl;
    this->handlebarstyle=_handleBarstyle;
    this->suspensionType=_suspensionType;
}
void whelli(){
    cout<<"wheeeli ka rahi haio"<<name<<endl;
}
~Motorcycle(){
        cout<<" i am inside a class Motorcycle dtor"<<endl;
    }


};

int main(){
    Car A("800","LXI",4,4,"Manual");
    A.start_engine();
    A.starAC();
    A.stop_engine();
    Motorcycle M("BMW","VXI",2,"u","HARD");
    M.start_engine();
    M.whelli();
    M.stop_engine();
    
    return 0;

}
