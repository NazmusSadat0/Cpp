#include <iostream>
using namespace std;

class Student {
private:
    const int roll;

public:
    // This is the way to initialize a member initializer list for a const member variable
    // When we have to use const, we will use member initializer list 
    // C++ initializes members according to their declaration order inside the class, not their order in the initializer list.

    Student(int r) : roll(r) {

    }

    void display(){
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    Student s1(101);
    s1.display();

    return 0;
}