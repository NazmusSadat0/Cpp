#include <iostream>
#include <string>
using namespace std;

// !!! Very easy code !!!

// This is a class. It holds objects and functions
class Student {
    public: 
       string name;
       int roll;

       void study() {
        cout << name << " is studying." << endl;
       }

       void display() {
        cout << "Name: " << name << endl;
        cout << "Roll: " << roll << endl;
       }

    private:
        int cgpa;
};

int main() {
    // Here s1 is an object
    // And the main function is about accessing the class
    Student s1;

    s1.name = "Sadat";
    s1.roll = 24;

    s1.display();
    s1.study();

    return 0;
}

// testing....