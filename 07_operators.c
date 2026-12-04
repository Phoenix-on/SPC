/* Q: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly. */

#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational (1 = true, 0 = false) ---\n");
    printf("a == b : %d\na != b : %d\na > b  : %d\na < b  : %d\na >= b : %d\na <= b : %d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > 0 && b > 10) : %d\n", (a > 0 && b > 10));
    printf("(a > 0 || b > 10) : %d\n", (a > 0 || b > 10));
    printf("!(a > b)          : %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    int c = a;      printf("c = a   -> c = %d\n", c);
    c += b;         printf("c += b  -> c = %d\n", c);
    c -= 2;         printf("c -= 2  -> c = %d\n", c);
    c *= 2;         printf("c *= 2  -> c = %d\n", c);
    c /= 3;         printf("c /= 3  -> c = %d\n", c);
    c %= 4;         printf("c %%= 4  -> c = %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 5;
    printf("x = %d\n", x);
    int y = x++;
    printf("y = x++ -> y = %d, x = %d\n", y, x);
    y = ++x;
    printf("y = ++x -> y = %d, x = %d\n", y, x);
    y = x--;
    printf("y = x-- -> y = %d, x = %d\n", y, x);
    y = --x;
    printf("y = --x -> y = %d, x = %d\n", y, x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\na << 1 = %d\na >> 1 = %d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
