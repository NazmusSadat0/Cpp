#include <iostream>
using namespace std;

class Student {
public:
    int *marks;
    Student(int m) {
        marks = new int(m);
    }
    // new : allocate dynamic memory in heap
    // delete : release the memory allocated in heap
    // copy constructor : create a new object from an existing one
};

int main() {
    Student s1(90);
    Student s2 = s1; // Shallow Copy

    cout << "Marks of Student 1: " << *s1.marks << endl;
    cout << "Marks of Student 2: " << *s2.marks << endl;

    *s2.marks = 95; // Modifying marks of Student 2

    cout << "After modifying marks of Student 2:" << endl;
    cout << "Marks of Student 1: " << *s1.marks << endl; // This will also change because of shallow copy
    cout << "Marks of Student 2: " << *s2.marks << endl;

    return 0;
}