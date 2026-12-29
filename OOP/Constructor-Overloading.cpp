#include <iostream>
using namespace std;

class Rectangle {
private:
    int length;
    int width;   

public:
    Rectangle() {
        length = 1;
        width = 1;
    }

    Rectanle(int x) {
        length = x;
        width = x;
    }

    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << length * width << endl; 
        cout << "--------------------------" << endl;
    }
};

int main() {
    Rectangle r1;
    r1.display();

    Rectangle r2(5);
    r2.display();

    Rectangle r3(4, 6);
    r3.display();

    return 0;
}
