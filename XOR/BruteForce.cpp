#include <iostream>
using namespace std;

int main() {
    int l, r;
    cin >> l >> r;
    int maxVal = 0;

    for(int i = l; i <= r; i++) {
        for(int j = l; j <= r; j++) {
            int x = i ^ j;
            if(x > maxVal) {
                maxVal = x;
            }
        }
    }

    cout << maxVal;
    return 0;
}