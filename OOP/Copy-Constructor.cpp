#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;

public:
    Student(string n, int r) {
        name = n;
        roll = r;
    }

    // Copy constructor
    Student(const Student &obj) {
        name = obj.name;
        roll = obj.roll;
    }

    void display() {
        cout << "Name: " << name << ", Roll Number: " << roll << endl;
    }
};

int main() {
    Student s1("Sadat", 24);
    Student s2 = s1; // Invokes the copy constructor
    
    // Student s2(s1); // Another way to invoke the copy constructor

    s1.display();
    s2.display();

    return 0;
}