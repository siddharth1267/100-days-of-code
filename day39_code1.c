//Check if the elements on the diagonal of a matrix are distinct.
#include <stdio.h> 
int main() {
    int a[10][10], r, c, i, j, flag = 1;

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

    for (i = 0; i < r; i++) {
        for (j = i + 1; j < c; j++) {
            if (a[i][i] == a[j][j]) {
                flag = 0;
                break;
            }
        }
        if (!flag)
            break;
    }

    if (flag)
        printf("The elements on the diagonal are distinct.\n");
    else
        printf("The elements on the diagonal are not distinct.\n");

    return 0;
}