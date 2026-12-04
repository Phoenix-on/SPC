/* Q: Create a program to add two complex numbers using the concept of structures in C. */

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary parts of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("(%.1f %+.1fi) + (%.1f %+.1fi) = %.1f %+.1fi\n",
           c1.real, c1.imag, c2.real, c2.imag, sum.real, sum.imag);
    return 0;
}
