#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Function declaration (prototype)
int add(int a, int b);

// Function with pass-by-reference
void incrementBy(int& target, int amount) {
    target += amount;
}

// Function with default parameter
void greet(string name = "Guest") {
    cout << "Hello, " << name << "\n";
}

// Function overloading (same name, different parameters)
double multiply(double a, double b) {
    return a * b;
}

int multiply(int a, int b, int c) {
    return a * b * c;
}

// Simple struct
struct Point {
    int x;
    int y;
};

// Simple class
class Counter {
private:
    int count;

public:
    Counter(int start = 0) : count(start) {}

    void step() {
        count++;
    }

    int value() const {
        return count;
    }
};

int main() {
    // Primitive types
    int i = 10;
    double d = 3.5;
    char c = 'A';
    bool flag = true;

    // String
    string text = "C++";
    text += " Syntax";

    // Input and output
    int inputNum = 0;
    cout << text << " | Enter an integer: ";
    if (cin >> inputNum) {
        cout << "You entered: " << inputNum << "\n";
    }

    // Conditionals: if / else if / else
    if (i > 20) {
        cout << "Greater than 20\n";
    } else if (i == 10) {
        cout << "Equals 10\n";
    } else {
        cout << "Other\n";
    }

    // Switch statement
    switch (c) {
        case 'A':
            cout << "Grade A\n";
            break;
        case 'B':
            cout << "Grade B\n";
            break;
        default:
            cout << "Other grade\n";
            break;
    }

    // For loop
    for (int idx = 0; idx < 3; idx++) {
        cout << idx << " ";
    }
    cout << "\n";

    // While loop
    int w = 2;
    while (w > 0) {
        cout << w << " ";
        w--;
    }
    cout << "\n";

    // Do-while loop
    int dw = 0;
    do {
        cout << dw << "\n";
        dw++;
    } while (dw < 1);

    // Fixed-size array
    int arr[3] = {100, 200, 300};
    cout << arr[0] << " " << arr[2] << "\n";

    // Dynamic array: std::vector + range-based for loop
    vector<int> nums = {1, 2, 3};
    nums.push_back(4);
    for (int n : nums) {
        cout << n << " ";
    }
    cout << "\n";

    // References and pointers
    int& refI = i;
    refI = 15;

    int* ptrI = &i;
    *ptrI = 25;

    cout << i << " " << d << " " << flag << "\n";

    // Function calls
    cout << add(4, 6) << "\n";
    incrementBy(i, 5);
    greet();
    greet("Nazmus");
    cout << multiply(2.5, 4.0) << " " << multiply(2, 3, 4) << "\n";

    // Struct and class usage
    Point pt{3, 7};
    Counter counter(1);
    counter.step();
    cout << pt.x << "," << pt.y << " | count=" << counter.value() << "\n";

    return 0;
}

// Function definition
int add(int a, int b) {
    return a + b;
} 