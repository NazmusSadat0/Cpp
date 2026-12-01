#include <iostream>
#include <string>
using namespace std;

int main() {
    string s,t;
    cin >> s >> t;

    int len = s.length();

    bool same = true;

    if(s.length() != t.length()) {
        cout << "NO";
        return 0;
    }
    
    for(int i = 0; i < len; i++) {
        if(s[i] != t[len - 1 - i]) {
            same = false;
            break;
        }
    }

    if(same) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;


}