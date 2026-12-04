/* Q: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition. */

#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];
    int total = 0;

    for (int i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    int highest = marks[0], lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }

    printf("\nTotal   = %d\nAverage = %.2f\nHighest = %d\nLowest  = %d\n",
           total, (float)total / n, highest, lowest);

    int r, c;
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);

    int A[r][c], B[r][c], S[r][c];

    printf("Enter elements of matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("\nSum of matrices:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            S[i][j] = A[i][j] + B[i][j];
            printf("%-5d", S[i][j]);
        }
        printf("\n");
    }
    return 0;
}
