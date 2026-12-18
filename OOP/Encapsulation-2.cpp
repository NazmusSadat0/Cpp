
#include <iostream>
#include <string>
using namespace std;

/* **** Question ***** 

Create a class Employee.

Private members:
- employeeID
- name
- basicSalary
- performanceScore
Requirements:
1. Employee ID must be positive.
2. Basic salary must be positive.
3. Performance score must be between 0 and 100.
4. Create a private function calculateBonus().
5. Bonus rules:
   - Score 90 or above: 20% of salary.
   - Score 75–89: 10% of salary.
   - Score 60–74: 5% of salary.
   - Below 60: No bonus.
6. Create a public function calculateFinalSalary().
7. Create a public function display() defined outside the class.
8. display() must use nested function calls.
8. Test yourself
Stage 3 quiz (/5 answered)
What you should be able to do before Stage 4
- [ ] Explain encapsulation.
- [ ] Write getters and setters.
- [ ] Validate multiple input conditions.
*/

class Employee {
private:
    int employeeID;
    string name;
    double basicSalary;
    double performanceScore;

    // Private utility function
    double calculateBonus() {
        if (performanceScore >= 90) {
            return basicSalary * 0.20;
        }
        else if (performanceScore >= 75) {
            return basicSalary * 0.10;
        }
        else if (performanceScore >= 60) {
            return basicSalary * 0.05;
        }
        else {
            return 0;
        }
    }

public:
    // Setters
    void setEmployeeID(int id) {
        if (id > 0)
            employeeID = id;
        else
            cout << "Invalid Employee ID!" << endl;
    }

    void setName(string n) {
        if (!n.empty())
            name = n;
        else
            cout << "Invalid Name!" << endl;
    }

    void setBasicSalary(double salary) {
        if (salary > 0)
            basicSalary = salary;
        else
            cout << "Invalid Salary!" << endl;
    }

    void setPerformanceScore(double score) {
        if (score >= 0 && score <= 100)
            performanceScore = score;
        else
            cout << "Invalid Performance Score!" << endl;
    }

    // Getters
    int getEmployeeID() {
        return employeeID;
    }

    string getName() {
        return name;
    }

    double getBasicSalary() {
        return basicSalary;
    }

    double getPerformanceScore() {
        return performanceScore;
    }

    // Function declarations
    double calculateFinalSalary();
    void display();
};

// Function definitions outside class

double Employee::calculateFinalSalary() {
    return basicSalary + calculateBonus();
}

void Employee::display() {
    cout << "\nEmployee ID: " << getEmployeeID() << endl;
    cout << "Name: " << getName() << endl;
    cout << "Basic Salary: " << getBasicSalary() << endl;
    cout << "Performance Score: "
         << getPerformanceScore() << endl;

    cout << "Bonus: " << calculateBonus() << endl;

    cout << "Final Salary: "
         << calculateFinalSalary() << endl;
}

int main() {
    Employee e1;

    e1.setEmployeeID(101);
    e1.setName("Rahim");
    e1.setBasicSalary(30000);
    e1.setPerformanceScore(95);

    e1.display();

    return 0;
}
