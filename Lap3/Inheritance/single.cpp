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
    void  drive() {
        cout<<"Car is driving"<<endl;
    }

};

int main() {
    Car myCar;
    myCar.start(); // Inherited from Vehicle
    myCar.drive(); // Specific to Car

    return 0;
}