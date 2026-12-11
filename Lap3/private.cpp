//PRIVATE ACCESS SPECIFIER
///The private access specifier restricts access to the members of a class. 
//Private members can only be accessed within the class itself and cannot be directly accessed from outside the class. 
//This helps in maintaining encapsulation — a core principle of OOP, which hides the internal workings of a class.

#include<iostream>
using namespace std;
  class BankAccount {
    private:
    double balance;  // Private data member
    public:
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;  // Only allowed to modify balance through this method

        }

    }
    double getBalance() {
        return balance;  // Access balance through this public method

    }

};

int main() {
   BankAccount account;
   account.deposit(500.0);  // Deposit into the account
   cout<<"Balance: "<<account.getBalance() <<endl;
   // Direct access to balance is not allowed
   // account.balance = 1000.0;  // Error: 'balance' is private
  return 0;

}