#include<iostream>
using namespace std;
//The copy constructor is defined to create a new Book object by copying the data from another Book object.
//The book2 object is initialized as a copy of book1 using the copy constructor.
class Books {
   private:
   string title;
    string author;
    public:
    // Parameterized constructor
    Books(string t, string a) {
       title = t;
       author= a;
    }
   // Copy constructor
    Books(const Books & b) {
      title=b.title;
       author=b.author;

    }
    void display() {
        cout<<"Title: "<<title<<", Author: "<<author<<endl;

    }
};

//The Book class has a default constructor that initializes the title and author data members to "Unknown".
//When the book1 object is created, the default constructor is automatically called to initialize its data members.
class Book {
  private:
  string title;
  string author;
  public:

  // Default constructor
    Book() {
      title="Unknown";
      author="Unknown";

    }
    void display() {
       cout<<"Title: "<<title<<", Author: "<<author<<endl;
    }

};


 

int main() {
   Book book1;  // Calls the default constructor
   book1.display();  // Output: Title: Unknown, Author: Unknown

   Books books1("1984", "George Orwell");  // Calls parameterized constructor
   Books books2=books1;  // Calls copy constructor
   books2.display();  // Output: Title: 1984, Author: George Orwell

   return 0;

}

