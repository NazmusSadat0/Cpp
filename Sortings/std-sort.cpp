#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {3,2,1,5,4};

    sort(arr.begin(), arr.end()); // Ascending oder : 1 2 3 4 5

    sort(arr.begin(), arr.end(), greater<int>()); // Descending order : 5 4 3 2 1

    sort(arr.begin(), arr.end(), [](int a, int b) { // Custom comparator ( sort by absolut value)
        return abs(a) < abs(b);
    });

    for(int x : arr) cout << x << " "; // for each loop
    return 0;
}