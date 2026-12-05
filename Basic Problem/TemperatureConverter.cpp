#include <iostream>


double temp;
char unit;
double newTemp;

int main() {
    std::cout << "**** Temperature Converter **** \n";
std::cout << "F = Fahrenheit \n";
std::cout << "C = Celsius \n";
std::cout << "What unit would you like to covert to: ";
std::cin >> unit;

if (unit == 'F' || unit == 'f') {
    std::cout << "Enter the temperature in Celsius: ";
    std::cin >> temp;

    newTemp = (1.8 * temp) + 32.0;
    std::cout << "Temperature is: " << newTemp << " F\n";
} 
else if (unit == 'C' || unit == 'c' ) {
    std::cout << "Enter the temperature in Fahrenheit: ";
    std::cin >> temp;

    newTemp = (temp -32) / 1.8;
    std::cout << "Temperature is: " << newTemp << " C\n";
}
else {
    std::cout << "Please enter a valid unit";
}
return 0;
}