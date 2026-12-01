#include <iostream>
#include <string>
using namespace std;
int main() {
    string word;
    cin >> word;
    int len = word.length();
    int seen[26] = {0};
    for(int i = 0; i < len; i++) {
        char ch = word[i];
        seen[ch - 'a'] = 1;
    }
    int distinct = 0;
    for(int i = 0; i < 26; i++) {
        if(seen[i] == 1) {
            distinct++;
        }
    }
    if(distinct % 2 == 0) {
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }
    return 0;
}