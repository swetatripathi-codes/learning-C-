// write a program to print the nth fibonacci number 

#include <iostream>
using namespace std;

// Function to calculate the nth fibonacci number
int fibonacci(int n) {
    if (n <= 1) return n; // Base cases: F(0)=0, F(1)=1
    int t1 = 0;
    int t2 = 1;
    int nextTerm;
    for(int i = 1; i<=n; i++){
        cout<<t1<<endl;
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    return t1;
}

int main() {
    int n;
    cout<< "Enter the value of n: ";
    cin >> n;
    fibonacci(n);
    return 0;
}

    