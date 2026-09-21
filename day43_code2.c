//Check if a string is a palindrome.
#include <stdio.h>

int main() {
    char str[100];
    int i, n = 0, flag = 1;

    scanf("%s", str);

    // Find length
    while (str[n] != '\0') {
        n++;
    }

    // Check palindrome
    for (i = 0; i < n / 2; i++) {
        if (str[i] != str[n - 1 - i]) {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}