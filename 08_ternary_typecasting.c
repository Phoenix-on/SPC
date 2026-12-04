/* Q: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types. */

#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    int i = 7, j = 2;
    printf("Without cast : %d / %d = %d\n", i, j, i / j);
    printf("With cast    : (float)%d / %d = %.2f\n", i, j, (float)i / j);

    float f = 65.78f;
    printf("float %.2f -> int  : %d\n", f, (int)f);

    int code = 66;
    printf("int %d -> char     : %c\n", code, (char)code);

    char ch = 'a';
    printf("char '%c' -> int   : %d\n", ch, (int)ch);
    return 0;
}
