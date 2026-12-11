//DESTRUCTOR CALLS IN INHERITANCE
//Derived class destructor is called first, then base class destructor.
//This ensures that derived parts clean up their resources before base parts are dismantled.

#include<iostream>
using namespace std;

class Animal {
    public:
    ~Animal() {
      cout<<"Animal destructor called"<<endl;

    }
};

class Dog : public Animal {
   public:
   ~Dog() {
      cout<<"Dog destructor called"<<endl;

    }
};

int main() {
   Dog d;

  return 0;

}