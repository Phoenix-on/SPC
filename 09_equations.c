/* Q: Write a program to evaluate each of the following equations. (i) V = u + at (ii) S = ut + 1/2at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2) */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;

    printf("Enter u, a, t : ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("V = u + at         = %.2f\n", u + a * t);
    printf("S = ut + 1/2 at^2  = %.2f\n", u * t + 0.5 * a * t * t);

    printf("\nEnter a, b, c : ");
    scanf("%lf %lf %lf", &a, &b, &c);
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", 2 * a + sqrt(b) + 9 * c);

    printf("\nEnter b, p    : ");
    scanf("%lf %lf", &b, &p);
    printf("H = sqrt(b^2 + p^2)   = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
