/* Q: Create a program to check a number is Armstrong or not using for loop. */

#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0, remainder;
    long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
        digits++;

    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        long power = 1;
        for (int k = 0; k < digits; k++)
            power *= remainder;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
