#include <iostream>
using namespace std;

class Demo {
private:
    int *ptr;

public:
    Demo() {
        ptr = new int(100);
        cout << "Memory allocated" << endl;
    }

    ~Demo() {
        delete ptr;
        cout << "Memory released" << endl;
    }
};

int main() {

    Demo d1;

    return 0;
}