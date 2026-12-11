#include <iostream>
using namespace std;
int main(){
    //for loop to print number from 0 to 10
    // first initialize the variable i to 0, then check if i is less than 10, and finally increment i by 1 after each iteration
    //(initialization; condition; increment/decrement)
    for(int i=0; i<=10; i++){
        cout << "The value of i is: " << i << endl;
    }
    return 0;
}
// same like while loop and do while loop, for loop is also used to repeat a block of code multiple times. 
//The main difference is that for loop is more compact and easier to read when the number of iterations is known beforehand.