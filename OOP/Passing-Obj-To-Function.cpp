
#include <iostream>
using namespace std;

class Student {
public:
    int marks;
}; 

// 1. Pass by value : creates copy, does not modify original
void changeMarks(Student s) {
    s.marks = 100;
}

// 2. Pass by reference : does not create copy, modify original
void changeMarks(Student &s) {
    s.marks = 100;
}

// 3. Pass by constant reference : function cannot modify object through reference
void changeMarks(const Student &s) {
    cout << s.marks;
}

// 4. Passing an array of objects to a function
void something(Student s[], int n) {
    // code
    s[i].display();
}

// 5. Returning objects by referencec { Hard for me }
Student& getStudent(Student s[], int index) {
    return s[index];
}

int main() {
    Student s[3];
    Student s1;

    s1.marks = 50;

    changeMarks(s1);

    // Returning an entire object
    cout << s1.marks;

    return 0;
}
