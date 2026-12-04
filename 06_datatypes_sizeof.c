/* Q: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations. */

#include <stdio.h>

int main(void)
{
    printf("%-22s %s\n", "Data type", "Size (bytes)");
    printf("-------------------------------------\n");
    printf("%-22s %zu\n", "char", sizeof(char));
    printf("%-22s %zu\n", "unsigned char", sizeof(unsigned char));
    printf("%-22s %zu\n", "short int", sizeof(short int));
    printf("%-22s %zu\n", "int", sizeof(int));
    printf("%-22s %zu\n", "unsigned int", sizeof(unsigned int));
    printf("%-22s %zu\n", "long int", sizeof(long int));
    printf("%-22s %zu\n", "long long int", sizeof(long long int));
    printf("%-22s %zu\n", "float", sizeof(float));
    printf("%-22s %zu\n", "double", sizeof(double));
    printf("%-22s %zu\n", "long double", sizeof(long double));

    int a = 17, b = 5;
    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b = %.2f (float division)\n", (float)a / b);
    return 0;
}
