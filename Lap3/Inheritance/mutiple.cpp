#include<iostream>
using namespace std;

class Watch {
    public:
    void showTime() { 
       cout<<"Showing time"<<endl;

    }

};

class FitnessTracker {
    public:
    void  trackSteps() {
       cout<<"Tracking steps"<<endl;

    }

};

 

class  Phone {
   public:
    void makeCall() {
       cout<<"Making a call"<<endl;

    }

};

 

class SmartWatch : public Watch, public FitnessTracker, public Phone {
   public:
    void showFeatures() {
        cout<<"Smart Watch with time, fitness tracking, and calling features"<<endl;

    }

};

int main (){
    SmartWatch mySmartWatch;
    mySmartWatch.showTime(); // Inherited from Watch
    mySmartWatch.trackSteps(); // Inherited from FitnessTracker
    mySmartWatch.makeCall(); // Inherited from Phone
    mySmartWatch.showFeatures(); // Specific to SmartWatch

    return 0;
}
//Multiple inheritance refers to a scenario where a single derived class inherits from more than one base class. 
//It allows the derived class to combine and reuse functionalities from multiple sources.
//This form of inheritance can model complex relationships and systems where a single entity exhibits behaviors from multiple parent types.

 