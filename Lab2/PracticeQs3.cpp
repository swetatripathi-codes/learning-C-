// calculate the sum of digits of a number
//145 divied karke number 10 se toh quotient 14 and remainder 5 so that 5 is added to sum and 14 is again divided by 10 so that 4 is added to sum and 1 is again divided by 10 so that 1 is added to sum and now quotient is 0 so loop will terminate and return the sum of digits which is 10
#include <iostream>
using namespace std;

int sumOfDigits(int num){
    int digitsum = 0;

    while(num>0){
        int lastdigit = num % 10;
        num /= 10;
        digitsum += lastdigit;
    }
    return digitsum;
}

int main(){
    cout << "Sum of digits of 145 is: " << sumOfDigits(145) << endl;
    cout << "Sum of digits of 2356 is: " << sumOfDigits(2356) << endl;
    return 0;
}