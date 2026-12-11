#include <iostream>
using namespace std;

class Vehicle {
    public:
    void start() {
      cout<<"Vehicle started"<<endl;

    }

};

 

class Car : public Vehicle {
    public:
    void drive() {
        cout<<"Car is driving"<<endl;

    }

};


class SportsCar : public Car {
    public:
    void turboBoost() {
       cout<<"Turbo Boost Activated"<<endl;

    }

};

int main() {
    SportsCar mySportsCar;
    mySportsCar.start(); // Inherited from Vehicle
    mySportsCar.drive(); // Inherited from Car
    mySportsCar.turboBoost(); // Specific to SportsCar

    return 0;
}
 