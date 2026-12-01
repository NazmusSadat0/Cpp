#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;
    string word;
    cin >> word;
    int seen[26] = {0};

    for(int i = 0; i < n; i++) {
        char ch = tolower(word[i]);
        seen[ch - 'a'] = 1;
    }

    int count = 0;
    for(int i = 0; i < 26; i++) {
        count += seen[i];
    }

    if(count == 26) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;


}