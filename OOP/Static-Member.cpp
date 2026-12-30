#include <iostrean>
#include <string>
using namespace std;

class Student {
private:
    static int count;

    // we can define it inside the class using inline 
    inline static int count = 0;

public:
    Student() {
        count++;
        cout << "Constructor called\n";
    }

    ~Student() {
        count--;
        cout << "Destructor called\n";
    }

    // Definition of static member function
    // Belongs to class
    // A static member function cannot directly access a non-static data member.
    static int getCount() {
        return count;
    }
};

// Definition of static member variable outside of the class
// Belongs to object
int Student::count = 0;

int main() {
    Student s1;
    Student s2;

    cout << "Objects: " << Student::getCount() << endl;

    {
        Student s3;
        cout << "Objects: " << Student::getCount() << endl;
    }

    cout << "Objects: " << Student::getCount() << endl;

    return 0;
}