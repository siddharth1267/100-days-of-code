/* Write a program to print the following pattern:
5
45
345
2345
12345
 */
#include <stdio.h>

int main() {
    int i, j;

    for (i = 7; i >= 1; i--) {
        for (j = i; j <= 7; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}