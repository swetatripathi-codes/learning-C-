#include <iostream>
using namespace std;

int main() {

    for (int i=1; i<=5; i++) {
       if (i==3) {
       break;  // Exit the loop when i is 3
    }
      cout<<"Iteration "<<i<<endl;

    }
    return  0;

}
//The break statement is used to exit a loop or switch statement prematurely.
//The break statement is used to exit a loop prematurely, regardless of the loop's condition. 
//This is useful when objective of the loop is met and there is no need to continue the loop.