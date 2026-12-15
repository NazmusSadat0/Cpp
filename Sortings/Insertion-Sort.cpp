#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];      // Element to insert
        int j = i - 1;

        // Shift elements greater than key one position to the right
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;      // Place key in its correct spot
    }
}

int main() {
    vector<int> arr = {5, 2, 9, 1, 5, 6};
    insertionSort(arr);

    for (int x : arr) cout << x << " "; // 1 2 5 5 6 9
    return 0;
}