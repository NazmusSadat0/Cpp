#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
       int roll;
    
    public:
       // Setter function
       void setRoll(int r) {
        roll = r;
       }

       // Getter function
       int getRoll() {
        return roll;
       }
};

int main() {
    Student s1;

    s1.setRoll(24);

    cout << "The roll is: " << s1.getRoll();

    return 0;
}