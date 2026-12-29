#include <iostream>
using namespace std;

class Engine {
    public:
        // Default constructor for Engine class
        Engine(int power) {
            cout <<"Engine initialized: " << power << " HP" << endl;
        }
};

class Car {
    private:
        // Engine object as a member of Car class
        Engine engine;

    public:
        Car(): engine(150) {
            cout << "Car initialized" << endl;
        }
};

int main() {
    Car car;

    return 0;
}