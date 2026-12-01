#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char num[n];

    int easy = 0;
    int hard = 0;

    for(int i = 0; i < n; i++) {
        scanf(" %c", &num[i]); 
        if(num[i] == '0') {
            easy++;
        } else {
            hard++;
        }
    }

    if(easy == n) {
        printf("EASY");
    } else {
        printf("HARD");
    }

    return 0;

    
}