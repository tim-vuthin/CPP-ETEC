#include<iostream>
using namespace std;

class Animal{
    public:
      virtual void Sound() const = 0;

      virtual void Eating() const {
          cout<<"Eating animale food"<<endl;
      }
};

class Dog : public Animal{
    public:
        void Sound() const override{
            cout<<"Dog Bark\n";
        }
        void Eating() const override{
            cout<<"Eating dog food\n";
        }
};
int main(){

    Animal* MyAnimal = new Dog();
    MyAnimal->Sound();

    MyAnimal->Eating();

    Dog obj;

    obj.Eating();
    return 0;
}