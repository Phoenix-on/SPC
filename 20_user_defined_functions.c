/* Q: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers. */

#include <stdio.h>

long long factorial(int n)
{
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);
    printf("%d is %s.\n", n, isPrime(n) ? "a prime number" : "not a prime number");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
