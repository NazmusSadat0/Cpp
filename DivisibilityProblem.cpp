#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    

    for(int i = 0; i < t; i++) {
        int a,b;
        cin >> a >> b;
        int answer;

        if( a % b == 0 ) {
            answer = 0;
        } else {
            answer = b - ( a % b );
        }
        cout << answer << endl;
    }
    
    return 0;
}