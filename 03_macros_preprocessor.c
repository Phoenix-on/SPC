/* Q: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. */

#include <stdio.h>

#define PI 3.14159
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * SQUARE(r))
#define DEBUG

int main(void)
{
    int side = 5;
    double radius = 3.0;

    printf("College       : %s\n", COLLEGE);
    printf("Value of PI   : %.5f\n", PI);
    printf("Square of %d   : %d\n", side, SQUARE(side));
    printf("Circle area   : %.2f (radius = %.1f)\n", AREA(radius), radius);

#ifdef DEBUG
    printf("[DEBUG] This line exists only because DEBUG is defined.\n");
#endif

    printf("Commented-out code is ignored by the compiler.\n");
    return 0;
}
