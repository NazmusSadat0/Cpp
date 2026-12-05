#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int team3 = 0, team2 = 0;
        int team = 0;
        int diff = 0;
        while(n != 0) {
            if(n % 3 == 0) {
                team3 = 3;
                n = n -3;
            }
            if(n % 2 == 0) {
                team2 = 2;
                n = n - 2;
            }            
        }
        diff = abs(team3 - team2 - team);
        cout << diff << endl;

        
    }
    return 0;
}