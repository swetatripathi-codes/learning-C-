// Class: A class is a template that defines the properties and behaviors (data members and member functions) of the objects created from it.
//Data Members: Variables that hold the state or attributes of the object.
//Member Functions: Functions that define the behavior of the objects.


#include<iostream>
#include<string>
using namespace std;
class Book {                       // it is class
    // Data members                /// by default they are private
    string title;
    string author;
    int year;
   public:                                        //acess modifier we used public to get access all the book data member
    //Medthod or Member functions
    void setData(string t, string a, int y) {
      title=t;
      author=a;
      year=y;

    }
    void displayData() {                    //void function will not return anything its will just used to display book data member
     cout<<"Title: "<<title<<endl;
     cout<<"Author: "<<author<<endl;
     cout<<"Year: "<<year<<endl;

    }

};

int main() {
    Book book1;                                                   // Creating an object of class Book                                         
   book1.setData("1984", "George Orwell", 1949);
   book1.displayData();
   return 0;

}

//The Book class has three data members: title, author, and year, representing the properties of a book.
//The setData function is used to assign values to the data members, and the displayData function prints the values of the data members.
//book1 is an object of the Book class, created in the main() function.