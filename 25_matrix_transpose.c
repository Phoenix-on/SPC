/* Q: Use array concept to find transpose of a Matrix. */

#include <stdio.h>

int main(void)
{
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int A[r][c], T[c][r];

    printf("Enter elements:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
            T[j][i] = A[i][j];
        }

    printf("\nOriginal matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%-5d", A[i][j]);
        printf("\n");
    }

    printf("\nTranspose:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            printf("%-5d", T[i][j]);
        printf("\n");
    }
    return 0;
}
