#include<iostream>
#include<string>
using namespace std;


class Student{
public:
    string name;
    int age;
    int roll;


    
    Student(){ // default constructor
        cout<<this->name<<"constructor called"<<endl;
    }

    // func
    void sleeping(){
        cout<<this->name<<" is sleeping"<<endl;
    }
    void studentAge(){
        cout<<"student age is : "<<this->age<<endl;
    }
    Student(string name, int age,int roll){
        cout<<"This is parameterizd constructor"<<endl;
        this->name = name;
        this->age = age;
        this->roll = roll;
        cout<<"p.name = "<<name<<endl;
        cout<<"p.age = "<<age<<endl;
        cout<<"p.roll = "<<roll<<endl;
    }
    Student(const Student &src){
        cout<<"This is cpy constructor called"<<endl;
        this->name = src.name;
        this->age = src.age;
        this->roll = src.roll;
        cout<<"c.name = "<<name<<endl;
        cout<<"c.age = "<<age<<endl;
        cout<<"c.roll = "<<roll<<endl;
    }

    ~Student(){
        cout<<this->name<<" destructor called"<<endl;
    }
};


int main(){
    Student A;
    A.name = "Jeevan";
    A.age = 23;
    A.roll = 123;
    A.sleeping();
    A.studentAge();

    // Student B;
    // B.name = "puneeth";
    // B.age = 20;
    // B.roll = 124;
    // B.sleeping();
    // B.studentAge();

    // parameterized constructor
    Student B("puneeth",20,123);

    // copy constructor
    Student C(A);


    // dynamic memory allocation 
    Student *D = new Student("david", 21, 1046);
    cout<<D->name<<endl;
    cout<<D->age<<endl;
    delete D;
}