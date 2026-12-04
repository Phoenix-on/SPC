/* Q: Write a program to print the following patterns: a) left-aligned star triangle of 6 rows  b) right-aligned star triangle of 6 rows */

#include <stdio.h>

int main(void)
{
    int rows = 6;

    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= (rows - i) * 2; s++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
