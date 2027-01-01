// A friend function receives permission to access private and protected members of a class
// It is declared inside a class but defined outside the class
// We can define it without using :: operator
// It is accessed through an object

// A friend class gives access to all member functions of another class.

#include <iostream>
#include <string>
using namespace std;

class ResultManager;  // Forward declaration

class Student {
private:
    int id;
    string name;
    int marks[3];

public:
    Student(int i, string n, int m1, int m2, int m3) {
        id = i;
        name = n;

        marks[0] = m1;
        marks[1] = m2;
        marks[2] = m3;
    }

    void display() {
        cout << "\nStudent ID: " << id;
        cout << "\nName: " << name;
        cout << "\nMarks: ";

        for (int i = 0; i < 3; i++) {
            cout << marks[i] << " ";
        }

        cout << endl;
    }

    // Friend class
    friend class ResultManager;

    // Friend function
    friend void compareStudents(
        Student s1, Student s2, ResultManager r
    );
};


class ResultManager {
private:
    int total;
    double average;
    string grade;

public:
    void calculate(Student s) {
        total = 0;

        for (int i = 0; i < 3; i++) {
            total += s.marks[i];
        }

        average = total / 3.0;

        if (average >= 80)
            grade = "A+";
        else if (average >= 70)
            grade = "A";
        else if (average >= 60)
            grade = "A-";
        else if (average >= 50)
            grade = "B";
        else
            grade = "F";
    }

    void displayResult() {
        cout << "\nTotal: " << total;
        cout << "\nAverage: " << average;
        cout << "\nGrade: " << grade << endl;
    }

    // Friend function
    friend void compareStudents(
        Student s1, Student s2, ResultManager r
    );
};


// External friend function
void compareStudents(
    Student s1, Student s2, ResultManager r
) {
    int total1 = 0;
    int total2 = 0;

    for (int i = 0; i < 3; i++) {
        total1 += s1.marks[i];
        total2 += s2.marks[i];
    }

    cout << "\n----- COMPARISON -----\n";

    if (total1 > total2) {
        cout << s1.name << " has higher marks.\n";
    }
    else if (total2 > total1) {
        cout << s2.name << " has higher marks.\n";
    }
    else {
        cout << "Both students have equal marks.\n";
    }

    // Accessing ResultManager's private members
    cout << "Current calculated total: " << r.total << endl;
}


int main() {

    Student s1(101, "Rahim", 85, 90, 80);
    Student s2(102, "Karim", 75, 80, 70);

    ResultManager r1, r2;

    cout << "----- STUDENT 1 -----";
    s1.display();

    r1.calculate(s1);
    r1.displayResult();

    cout << "\n----- STUDENT 2 -----";
    s2.display();

    r2.calculate(s2);
    r2.displayResult();

    compareStudents(s1, s2, r1);

    return 0;
}
