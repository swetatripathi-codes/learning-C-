#include<iostream>
using namespace std;

int main() {
    //while loop to print number from 1 to 5
    // first initialize the variable i to 1, then check if i is less than or equal to 5, and finally increment i by 1 after each iteration
    int i=1;
    while (i<=5) {

       cout<<"Iteration "<<i<<endl;
       i++;

    }
   return 0;

}
//The while loop is used when you want to repeat a block of code as long as a condition is true. 
//It checks the condition before each iteration.
//THE DO--WHILE LOOP
//The do-while loop is similar to the while loop, but it checks the condition after each iteration. 
//This guarantees that the loop will execute at least once, even if the condition is false initially.
