#include<iostream>
using  namespace std;

class Person{
    private:
        int age;
        string name;
        string gender;
        string address;
    public: 
        void CreatePerson(){
            cout<<"Enter Age       : ";cin>>age;
            cout<<"Enter Name      : ";cin>>name;
            cout<<"Enter Gender    : ";cin>>gender;
            cout<<"Enter Address   : ";cin>>address;
        }
        void GetPerson(){

        }
};

class Employee: public Person{
    private:
        int id;
        float salary;
        string position;
        string email;
    public:
        void CreateEmployee(){
            Person::CreatePerson();
            cout<<"Enter ID        : ";cin>>id;
            cout<<"Enter Salary    : ";cin>>salary;
            cout<<"Enter Position  : ";cin>>position;
            cout<<"Enter Email     : ";cin>>email;
        }
        
};

class Student : public Person{
    private:
        int id;
        float score;
        char grade;
    public:
        void CreateStudent(){
            Person::CreatePerson();
            cout<<"Enter ID         : ";cin>>id;
            cout<<"Enter Score      : ";cin>>score;
            cout<<"Enter Grade      : ";cin>>grade;
        }
        void GetStudent(){

        }
};

int main(){

    Student student;

    student.CreateStudent();

    return 0;
}