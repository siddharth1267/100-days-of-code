//Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array
#include <stdio.h>

int main() {
    int m, n;

    scanf("%d", &m);
    int nums1[m];

    for (int i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }

    scanf("%d", &n);
    int nums2[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums2[i]);
    }

    int i = 0, j = 0;

    // Compare elements of both arrays
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            printf("%d ", nums1[i]);
            i++;
        } else {
            printf("%d ", nums2[j]);
            j++;
        }
    }

    // Print remaining elements of nums1
    while (i < m) {
        printf("%d ", nums1[i]);
        i++;
    }

    // Print remaining elements of nums2
    while (j < n) {
        printf("%d ", nums2[j]);
        j++;
    }

    return 0;
}