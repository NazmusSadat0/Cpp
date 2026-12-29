
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll;
    int *marks;
    int subjects;

public:

    // Parameterized constructor
    Student(string n, int r, int s) {
        name = n;
        roll = r;
        subjects = s;

        marks = new int[subjects];

        cout << "Enter marks for " << name << ":" << endl;

        for (int i = 0; i < subjects; i++) {
            cin >> marks[i];
        }
    }

    // Deep copy constructor
    Student(const Student &obj) {
        name = obj.name;
        roll = obj.roll;
        subjects = obj.subjects;

        marks = new int[subjects];

        for (int i = 0; i < subjects; i++) {
            marks[i] = obj.marks[i];
        }

        cout << "Copy constructor called!" << endl;
    }

    // Modify marks
    void updateMark(int subject, int newMark) {
        if (subject >= 0 && subject < subjects) {
            marks[subject] = newMark;
        }
    }

    // Calculate total
    int calculateTotal() {
        int total = 0;

        for (int i = 0; i < subjects; i++) {
            total += marks[i];
        }

        return total;
    }

    // Calculate average
    double calculateAverage() {
        if (subjects == 0) {
            return 0;
        }

        return (double)calculateTotal() / subjects;
    }

    // Display information
    void display() {
        cout << "\nName: " << name << endl;
        cout << "Roll: " << roll << endl;

        cout << "Marks: ";

        for (int i = 0; i < subjects; i++) {
            cout << marks[i] << " ";
        }

        cout << "\nTotal: " << calculateTotal() << endl;
        cout << "Average: " << calculateAverage() << endl;
    }

    // Destructor
    ~Student() {
        delete[] marks;
        cout << "Destructor called for " << name << endl;
    }
};

int main() {

    Student s1("Rahim", 101, 3);

    // Deep copy
    Student s2 = s1;

    // Modify copied student's marks
    s2.updateMark(0, 100);

    cout << "\nOriginal Student:";
    s1.display();

    cout << "\nCopied Student:";
    s2.display();

    return 0;
}
