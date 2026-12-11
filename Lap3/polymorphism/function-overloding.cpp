//Function overloading allows multiple functions to share the same name but differ in the type or number of their parameters. 
//When a function is called, the compiler determines the correct version of the function based on the arguments provided. 
//This decision is made at compile-time, hence the name.


#include<iostream>
using namespace std;
class Printer {
public:
   void print(int i) { 
      cout<<"Printing integer: "<<i<<endl;

    }
    void print(double d) {
       cout<<"Printing double: "<<d<<endl;
    }
    void print(string s) {
       cout<<"Printing string: "<<s<<endl;

    }

};

int main() {
 Printer p;
 p.print(10);        // Calls print(int)
 p.print(10.5);      // Calls print(double)
 p.print("Hello");   // Calls print(string)

 return 0;

}

 