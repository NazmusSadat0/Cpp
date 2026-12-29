#include <iostream>
#include <string>
using namespace std;

// A constructor is a special member function that is automatically called when an object is created.

class Student {
    public:
       string name;
       int roll;

    Student() {
        // Default constructor
        name = "not assigned";
        roll = 0;
    }
 
    Student(string n, int r) {
        // Parameterized constructor
        name = n;
        roll = r;
    }

    void display() {
        cout << name << " " << roll << endl;
    }
};

int main() {
    Student s1("Sadat", 24);
    s1.display();
    return 0;
}