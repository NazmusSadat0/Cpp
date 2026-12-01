#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        int totalTwos = 0;

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            if(arr[i] == 2) {
                totalTwos++;
            }
        }

        // If total '2's is odd, product can never be equal
        if(totalTwos % 2 != 0) {
            cout << -1 << "\n";
            continue;
        }

        // Edge case: No '2's at all (all elements are 1)
        if(totalTwos == 0) {
            cout << 1 << "\n";
            continue;
        }

        // Find the index k where we reach half of totalTwos
        int currentTwos = 0;
        int target = totalTwos / 2;
        for(int i = 0; i < n; i++) {
            if(arr[i] == 2) {
                currentTwos++;
            }
            if(currentTwos == target) {
                cout << (i + 1) << "\n"; // Output 1-based index
                break;
            }
        }
    }
    return 0;
}