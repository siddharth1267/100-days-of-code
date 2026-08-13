// sum of first n natural numbers

#include <stdio.h>
#include <stdlib.h>

/**
 * main - Entry point
 * Return: Always 0 (Success)
 */
int main(void)
{
    int n;
    printf("Enter the value of n :");
    scanf("%d", &n);

    n = (n * (n + 1)) / 2;

    printf("Sum of first n natural numbers: %d\n", n);

    return 0;
}
