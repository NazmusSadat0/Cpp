#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int num;
        cin >> num;
        int sixth = num % 10;
        int fifth = (num % 100) / 10;
        int fourth = ( num % 1000 ) / 100;
        int third = ( num % 10000 ) / 1000;
        int second = ( num % 100000 )/ 10000;
        int first = num / 100000;

        int preSum = first + second + third;
        int postSum = fourth + fifth + sixth;

        if(preSum == postSum) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }


    }

    return 0;
}