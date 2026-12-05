#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long x = 0;

    for(long long i = 0; i <= n; i++) {
        x ^= i;
    }

    for(long long i = 1; i < n; i++) {
        long long num;
        cin >> num;
        x ^= num;
    }
    cout << x << endl;
    return 0;
}