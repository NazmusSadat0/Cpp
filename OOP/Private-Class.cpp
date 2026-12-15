#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    double salary;

protected:
    string department;

public:
    string name;

    void setData(int i, double s,
                 string d, string n) {
        id = i;
        salary = s;
        department = d;
        name = n;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    Employee e1, e2;

    e1.setData(101, 30000, "CSE", "Rahim");
    e2.setData(102, 40000, "EEE", "Karim");

    e1.display();

    cout << endl;

    e2.display();

    return 0;
}