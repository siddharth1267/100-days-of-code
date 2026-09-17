//Find the sum of main diagonal elements for a square matrix.
#include <stdio.h>
int main() {
    int a[10][10], r, c, i, j, sum = 0;

    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    if (r != c) {
        printf("Matrix is not square.\n");
        return 0;
    }

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < r; i++)
        sum += a[i][i];

    printf("The sum of the main diagonal elements is: %d\n", sum);

    return 0;
}