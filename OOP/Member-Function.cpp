#include <iostream>
#include <string>
using namespace std;

// We can define member function outside of the class
// Use scope resolution to use that function
// It can still access private properties

class Employee {
    private:
       int id, basicSalary;
    
    public:
        void setData(int i, int b) {
            id = i;
            basicSalary = b;
        }
         
        double calculateBonus();
        double calculateTotalSalary();

        void display() {
            cout << "ID: " << id << endl;
            cout << "Basic Salary: " << basicSalary << endl;
            cout << "Bonus: " << calculateBonus() << endl; 
            cout << "Total salary: " << calculateTotalSalary() << endl;
        }
};

double Employee::calculateBonus() {
    return basicSalary * 0.15;
}

double Employee::calculateTotalSalary() {
    return basicSalary + calculateBonus();
}

int main() {
    Employee e1;

    e1.setData(24, 20000);
    e1.display();

    return 0;
}