#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        if( b > d ) {
            cout << "-1";
            continue;
        }

        int diagonal = d - b;
        a = a + diagonal;

        if(c > a) {
            printf("-1");
            continue;
        }

        int answer = diagonal + (a-c);
        cout << answer;
    }
    return 0;
}