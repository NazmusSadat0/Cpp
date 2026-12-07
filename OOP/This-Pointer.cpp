#include <iostream>
#include <string>
using namespace std;

// This pointer is needed when we have both the parameter and class variable have same name

class Student {
    public:
       int roll;

       Student(int roll) {
        this->roll = roll;
       }
};

