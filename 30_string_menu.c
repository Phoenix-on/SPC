/* Q: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. */

#include <stdio.h>
#include <string.h>

void reverseString(char *s)
{
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        char t = s[i];
        s[i++] = s[j];
        s[j--] = t;
    }
}

int main(void)
{
    char s1[100], s2[100], copy[100];
    int choice;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen  (length of a string)\n");
        printf("2. strcat  (concatenate two strings)\n");
        printf("3. strcpy  (copy a string)\n");
        printf("4. strcmp  (compare two strings)\n");
        printf("5. reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string : ");
                scanf(" %49[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %49[^\n]", s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Enter first string : ");
                scanf(" %49[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %49[^\n]", s2);
                if (strcmp(s1, s2) == 0)
                    printf("The strings are equal.\n");
                else
                    printf("The strings are not equal (strcmp = %d).\n", strcmp(s1, s2));
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);
                reverseString(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
