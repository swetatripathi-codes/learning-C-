#include<iostream>
using namespace std;
//function to print hello world if you want to print hello world then call this function in main function 
//void printHello() is a function which will print hello world when called in main function
//void is not return type of function which means this function will not return any value used int insted of void if you want to return any value from function
void printHello() {
    cout << "Hello, World!" << endl;
}
int main(){
    printHello();  //calling function / invoke
    int a =10, b=20;
    cout << "Sum: " << a + b << endl;
    return 0;
}

