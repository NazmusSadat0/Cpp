#include <iostrean>
#include <string>
using namespace std;

class Student {
private:
    static int count;

public:
    Student() {
        count++;
        cout << "Constructor called\n";
    }

    ~Student() {
        count--;
        cout << "Destructor called\n";
    }

    static int getCount() {
        return count;
    }
};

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