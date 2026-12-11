//calculate binomial coefficient of nCr 

#include <iostream>
using namespace std;

int factorialN(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int nCr(int n, int r) {
    int fact_n = factorialN(n);
    int fact_r = factorialN(r);
    int fact_n_r = factorialN(n - r);

    return fact_n / (fact_r * fact_n_r);
}    

int main() {
    int n, r;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Enter value of r: ";
    cin >> r;
    cout <<nCr(n,r) << endl;

    return 0;
}