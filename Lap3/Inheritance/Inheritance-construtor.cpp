//C++  Constructor Calls IN  Inheritance
//When you create an object of a derived class:
//The base class constructor is called first, before the derived class constructor.
//This ensures the base portion of the object is fully constructed before the derived class adds its specific functionality.

#include<iostream>
using namespace std;
//CONSTRUCTOR CALL 
class Animal {
    public:
    Animal() {
       cout<<"Animal constructor called"<<endl;

    }
};

class Dog : public Animal {
    public:
    Dog() {
      cout<<"Dog constructor called"<<endl;

    }
};

//PARAMETERIZED CONSTRUCTORS AND INITIALIZER LISTS
class Base {
   public:
    Base(int x) {
        cout<<"Base constructor: "<<x<<endl;
    }
};
 
class Derived : public Base {
    public:
    Derived(int x) : Base(x) {
      cout<<"Derived constructor"<<endl;

    } 
};

int main() {
    Dog d;
    Derived der(5);
    return  0;

}