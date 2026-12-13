#include<iostream>
using namespace std;

class Employee{
    private:
        int id;
        string name;
        string gender;
        float salary;
        string position;
    public:
        Employee(){
            id = 0;
            name = "null";
            gender = "Null";
            salary = 0.0;
            position = "Null";
        }
        
        Employee(int ID, string Name, string Gender, float Salary, string Position){
            this->id = ID;
            this->name = Name;
            this->gender = Gender;
            this->salary = Salary;
            this->position = Position;
        }

        void Input(){
            cout<<"Enter ID         : ";cin>>id;
            cout<<"Enter Name       : ";cin>>name;
            cout<<"Enter Gender     : ";cin>>gender;
            cout<<"Enter Salary     : ";cin>>salary;
            cout<<"Enter Position   : ";cin>>position;
        }

        void Input(int ID, string Name, string Gender, float Salary, string Position){
            this->id = ID;
            this->name = Name;
            this->gender = Gender;
            this->salary = Salary;
            this->position = Position;
        }

        void Display(){
            cout<<"\n";
            cout<<"ID      : "<<id<<endl;
            cout<<"Name    : "<<name<<endl;
            cout<<"Gender  : "<<gender<<endl;
            cout<<"Salary  : "<<salary<<endl;
            cout<<"Position: "<<position<<endl;
        }
};

int main(){

    Employee obj1;
    obj1.Display();

    Employee obj2(1 , "Dara", "Male", 400, "IT");
    obj2.Display();

    Employee obj3;
    obj3.Input();

    obj3.Display();

    Employee obj4;
    obj4.Input(2, "jack", "Male", 900, "IT");

    obj4.Display();
    return 0;
}