//Perform diagonal traversal of a matrix.
#include <stdio.h>
int main() {
    int a[10][10], r, c, i, j;

    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Diagonal traversal of the matrix:\n");
    for (i = 0; i < r + c - 1; i++) {
        if (i % 2 == 0) {
            for (j = 0; j <= i && j < r; j++) {
                if (i - j < c)
                    printf("%d ", a[j][i - j]);
            }
        } else {
            for (j = 0; j <= i && j < c; j++) {
                if (i - j < r)
                    printf("%d ", a[i - j][j]);
            }
        }
    }

    return 0;
}