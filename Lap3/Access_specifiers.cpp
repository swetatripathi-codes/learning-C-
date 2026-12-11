//C++ provides three types of access specifiers to control the accessibility of data members and functions:

//Public: Members declared as public are accessible from anywhere in the program.
//Private: Members declared as private can only be accessed by member functions within the same class.
//Protected: Members declared as protected are accessible by member functions of the same class and by derived classes.
//By default, in c++ members of a class are private unless specified otherwise

#include <iostream>
#include <string>
using namespace std;

class Teacher {
public:
    // Public data members
    string name;
    string dept;
    string course;

private:
    // Private data member
    double salary = 0.0;

public:
    // Setter for salary
    void setSalary(double s) {
        salary = s;
    }

    // Getter for salary
    double getSalary() {
        return salary;
    }
};

int main() {

    Teacher teacher1;

    // Directly accessing public data members
    teacher1.name = "Sweta";
    teacher1.dept = "Computer Science";
    teacher1.course = "C++";

    // Accessing private salary using setter
    teacher1.setSalary(50000.0);

    // Displaying public data members directly
    cout << "Name: " << teacher1.name << endl;
    cout << "Dept: " << teacher1.dept << endl;
    cout << "Course: " << teacher1.course << endl;

    // Displaying private salary using getter
    cout << "Salary: " << teacher1.getSalary() << endl;

    return 0;
}

// the private data access by only getter and setter function getter function to get the data setter to set the data if direct used to 
//access this then it will show as error like it is member of private data 
