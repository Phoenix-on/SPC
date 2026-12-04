/* Q: Create a program to count the digits in a number and then print the reverse of the number also. */

#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0;
    long reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = (num < 0) ? -num : num;
    if (temp == 0) digits = 1;

    while (temp != 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
        digits++;
    }
    if (num < 0) reverse = -reverse;

    printf("Number of digits : %d\n", digits);
    printf("Reverse          : %ld\n", reverse);
    return 0;
}
