/* Q: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is even or odd */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num;

    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch)) {
        printf("'%c' is not an alphabet.\n", ch);
    } else {
        switch (tolower((unsigned char)ch)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                printf("'%c' is a vowel.\n", ch);
                break;
            default:
                printf("'%c' is a consonant.\n", ch);
        }
    }

    printf("\n(ii) Enter a number: ");
    scanf("%d", &num);

    switch (num % 2) {
        case 0:  printf("%d is even.\n", num); break;
        default: printf("%d is odd.\n", num);
    }
    return 0;
}
