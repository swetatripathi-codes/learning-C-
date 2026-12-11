// sum of N natural numbers
#include <iostream>
using namespace std;

int sumN(int n){
    int sum = 0;
    for(int i=1; i<=n;i++){
        sum += i;
    }
    return sum;
}
int main (){
    cout << "Sum of first 5 natural numbers: " << sumN(5) << endl;
    cout << "Sum of first 10 natural numbers: " << sumN(10) << endl;
    return 0;
}