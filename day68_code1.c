//Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int totalSum = n * (n + 1) / 2;
    int arraySum = 0;

    for (int i = 0; i < n; i++) {
        arraySum = arraySum + nums[i];
    }

    int missing = totalSum - arraySum;

    printf("%d", missing);

    return 0;
}