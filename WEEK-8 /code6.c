#include <stdio.h>

int WordCounter(char n[]);

int main() {
    char n[100];

    while (1) {
        printf("Enter String (or type exit to quit): ");
        if (fgets(n, sizeof(n), stdin) == NULL) {
            break;
        }

        // Stop if user types "exit" or "exit\n"
        if ((n[0] == 'e' && n[1] == 'x' && n[2] == 'i' && n[3] == 't' &&
             (n[4] == '\n' || n[4] == '\0'))) {
            break;
        }

        int mahi = WordCounter(n);
        printf("Total word = %d\n", mahi);
    }

    return 0;
}

int WordCounter(char n[]) {
    int i = 0, count = 0, in_word = 0;

    while (n[i] != '\0') {
        if (n[i] == ' ' || n[i] == '\n' || n[i] == '\t') {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            count++;
        }
        i++;
    }
    return count;
}
