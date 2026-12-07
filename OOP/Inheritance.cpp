#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
public:
    int roll;

    void displayStudent() {
        displayPerson();
        cout << "Roll: " << roll << endl;
    }
};

int main() {
    Student s1;

    s1.name = "Sadat";
    s1.age = 20;
    s1.roll = 24;

    s1.displayStudent();

    return 0;
}