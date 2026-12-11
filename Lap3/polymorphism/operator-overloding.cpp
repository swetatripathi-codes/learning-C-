//operators like +, -, *, and == can be overloaded to work with user-defined types such as classes and structures. 
//This makes the syntax more intuitive when working with complex objects.
//Suppose you are working with a Complex number class. You might want to add two complex numbers using the + operator. 
//Instead of writing a separate function, you can give + a new meaning that works directly with your class.
#include<iostream>
using namespace std;
class Complex {
 private:
   float real, imag;
 public:
  Complex(float r=0, float i=0) : real(r), imag(i) {}

    // Overload the '+' operator

    Complex operator + (const Complex &c) {
       return Complex(real+c.real, imag+c.imag);
    }
    void display() {
     cout<<real<<" + "<<imag<<"i"<<endl;
    }

}; 

int main() { 
  Complex c1(2.5, 3.0), c2(1.5, 4.5);
  Complex c3=c1+c2;   // Calls overloaded '+'
  c3.display();           // Output: 4 + 7.5i

  return 0;

}