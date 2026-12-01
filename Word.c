#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char word[101];
    scanf("%100s", word);

    int upper = 0;
    int lower = 0;

    int len = strlen(word);

    for(int i = 0; i < len; i++) {
        if(isupper(word[i])) {
            upper++;
        } else {
            lower++;
        }
    }

    if(upper > lower) {
        for(int i = 0; i < len; i++) {
            word[i] = toupper(word[i]);
        }
        printf("%s", word);
    } else {
        for(int i = 0; i < len; i++) {
            word[i] = tolower(word[i]);
        }
        printf("%s", word);
    }
    return 0;
}