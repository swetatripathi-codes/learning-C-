#include<iostream>
using namespace std;

class Book {
    private:
    string title;
    string author;
    public:
    // Constructor
    Book(string t, string a) {
      title=t;
      author=a;
      cout<<"Book created!"<<endl;

    }
    // Destructor
    ~Book() {
       cout<<"Book destroyed!"<<endl;

    }
    void display() { 
     cout<<"Title: "<<title<<", Author: "<<author<<endl;

    }

};

 

int main() {
  Book book1("1984", "George Orwell");
    book1.display();
    // Book object will be destroyed when going out of scope

  return 0;

}

//The Book class has a destructor that outputs a message when the object is destroyed.
//When book1 goes out of scope, the destructor is automatically called, and the message "Book destroyed!" is printed.
//There is no need to explicitly call the destructor; it is invoked automatically when the object goes out of scope.