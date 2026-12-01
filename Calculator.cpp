#include <iostream>
using namespace std;

int main() {
    

int firstNum, secondNum;
char sign;

while (true) {
    cout << "Enter first number: \n";
cin >> firstNum;

cout << "Enter sign (+, -, *, /): \n";
cin >> sign;

cout << "Enter second number: \n";
cin >> secondNum;

if (sign == '+') {
    cout << "Result: " << firstNum + secondNum;
} else if (sign == '-') {
    cout << "Result: " << firstNum - secondNum;
} else if (sign == '*') {
    cout << "Result: " << firstNum * secondNum;
} else if (sign == '/') {
    cout << "Result: " << firstNum / secondNum  << "\n";
} else {
    cout << "The sign is not accessible";
}
}

return 0;
}
