#include <stdio.h>
//user defined functions bar bar use kora jai,so ekhane char c mne bar bar 
// akta akta kore characters asbe and check hbe char or Digit // 
int isNumber(char c) {
    if (c >= '0' && c <= '9') {
        return 1;
    }
    return 0;
}

int main() {
    char str[1000];
    int count = 0;

    gets(str);

    for (int i = 0; str[i] != '\0'; i++) {
        if (isNumber(str[i])) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
