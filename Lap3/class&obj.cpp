// Class  →  Blueprint(eg house)   Object →  Real thing created from the blueprint (House built from that blueprint)
//

#include <iostream>
using namespace std;

// Creating a Car class
class Car {

public:
    // Data members
    string brand;
    string color;
    int speed;

    // Member function
    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Color: " << color << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

int main() {

    // Creating an object of Car class
    Car car1;
    Car car2;
    // Assigning values to the object
    car1.brand = "BMW";
    car1.color = "Black";
    car1.speed = 200;
    
    car2.brand = "farari";
    car2.color = "Pink";
    car2.speed = 300;
    // Calling the member function using the object
    car1.display();
    car2.display(); 
    return 0;
}