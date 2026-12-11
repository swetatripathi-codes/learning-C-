#include <iostream>
using namespace std;

//this is example of return type function
int printHello() {
    cout << "Hello, World!" << endl;
    return 3;
}

int main() {
    int result=printHello();
    cout << "Result: " << result << endl;
    return 0;
}  
// it will return 3 when we call printHello() function in main function and store it in result variable and print it in main function.