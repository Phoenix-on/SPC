/* Q: Implement a program to generate the Fibonacci series. */

#include <stdio.h>

int main(void)
{
    int n;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (int i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
