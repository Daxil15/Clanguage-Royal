#include <stdio.h>

int main() {
    int rows = 5, i, j;
    char ch;

    for (i = 0; i < rows; i++) {
        ch = 'A' + i;
        for (j = 0; j <= i; j++) {
            printf("%c ", ch);
        }
        printf("\n");
    }

    return 0;
}