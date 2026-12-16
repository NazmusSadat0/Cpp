#include <iostream>
#include <string>
using namespace std;

class Employee {
    private:
       int id;
       string name;
       int basicSalary;
       int performanceScore;

       double calculateBonus() {

       }

    
    public:
       void setData(int i, string n, int b, int p) {
        if(i > 0 && b > 0 && (p > 0 && p < 100)) {
            id = i;
            basicSalary = b;
            performanceScore = p;
        }
       } 

       double finalSalary()

};

