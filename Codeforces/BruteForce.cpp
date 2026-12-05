#include <iostream>
using namespace std;

#define AA 500
#define BB 100
#define CC 50

int main() {
    int A, B, C, X;
    cin >> A >> B >> C >> X;
    int ways = 0;

    for (int i = 0; i <= A; i++) {
        for(int j = 0; j <= B; j++) {
            for(int k = 0; k <= C; k++) {
                if((AA * i) + (BB * j) + (CC * k) == X) {
                    ways++;
                }
            }
        }
    }
    cout << ways;
    return 0;
}
