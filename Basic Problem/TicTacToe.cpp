
#include <iostream>
#include <cctype>

int main() {
    char ch;
    std::cout << "Enter a character: ";
    std::cin >> ch;

    if(std::isupper(static_cast<unsigned char>(ch))) {
        std::cout << ch << " is a capital letter";
    } else {
        std::cout << "Lower";
    }
}