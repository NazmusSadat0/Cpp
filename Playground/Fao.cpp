#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
      int id;
      double marks;

    public:
      void setDetails(int i, double m) {
        id = i;
        if(m > 0 && m < 100) {
            marks = m;
        } else {
            cout << "Invalid input" << endl;
        }
      }

      int getId() const {
        return id;
      }

      double getMarks() 
}

// 2nd comment
