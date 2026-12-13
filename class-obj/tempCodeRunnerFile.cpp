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