#include <iostream>
#include <string>
using namespace std;

class Student {
    public:
       string name;
       int roll;
       double marks;

       void input() {
        cout << "Enter name, roll and marks: ";
        cin >> name;
        cin >> roll;
        cin >> marks;
       }

       void display() {
        cout << name << " " << roll << " " << marks << " ";
       }
};

int main() {
    Student s[3];

    for(int i =0; i < 3; i++) {
        s[i].input();
    }

    for(int i = 0; i < 3; i++) {
        s[i].display();
        cout << endl;
    }

    return 0;
}