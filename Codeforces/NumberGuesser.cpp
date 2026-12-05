#include <iostream>

int main() {
    int num = 0;
    int guess = 0;
    int tries = 0;

    srand(time(NULL));
    num = (rand() % 100) + 1;

    std::cout << "NUMBER GUESSING GAME \n";
    
    do {
        std::cout << "Enter a guess(1-100) \n";
        std::cin >> guess;
        tries++;

        if(guess > num ){
            std::cout << "Too high! \n";
        } else if(guess < num) {
            std::cout << "Too low! \n";
        } else {
            std::cout << "CORRECT! # OF TRIES: " << tries << "\n";
        }
    } while(guess != num);

    std::cout << "***THE END****";
    return 0;
}