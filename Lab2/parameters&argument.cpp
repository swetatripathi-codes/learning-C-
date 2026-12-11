// learn to find the Min of two numbers and Sum of two numbers using function and understand the concept of parameters and arguments in C++ programming language

#include <iostream>
using namespace std;

double sum(double a, double b){ //multiple parameters we can pass mutiple parameters to a functions
    double s = a + b;
    return s;
}

int minofTwo(int a, int b){ //parameters are nothing but the copy of the arguments 
    if (a < b) {
        return a;
    }
    else{
        return b;
    }
} 
int main (){
    cout<<"min: "<<minofTwo(10,5)<<endl; // 3,5 argument they are the actual value passed to the function
    cout<<"sum: "<<sum(20,30)<<endl;
    return 0;
}
