#include <iostream>
using namespace std;

// This is called function overloading
// This is a type of compile-time polymorphism

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << c.add(5, 10) << endl;
    cout << c.add(5, 10, 15) << endl;
    cout << c.add(2.5, 3.5) << endl;

    return 0;
}