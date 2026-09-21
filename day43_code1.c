//Reverse a string.
#include <stdio.h>

int main() {
    char str[100];
    int i, n = 0;

    scanf("%s", str);

    while (str[n] != '\0') {
        n++;
    }

    // Print in reverse
    for (i = n - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    return 0;
}