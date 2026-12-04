/* Q: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way. */

#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter name : ");
    fgets(name, sizeof(name), stdin);
    for (int i = 0; name[i] != '\0'; i++)
        if (name[i] == '\n') name[i] = '\0';

    printf("Enter age  : ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-12s : %s\n", "Name", name);
    printf("%-12s : %d\n", "Age", age);
    printf("%-12s : %.2f\n", "Subject 1", m1);
    printf("%-12s : %.2f\n", "Subject 2", m2);
    printf("%-12s : %.2f\n", "Subject 3", m3);
    printf("%-12s : %.2f\n", "Total", total);
    printf("%-12s : %.2f\n", "Average", average);
    printf("=====================================\n");
    return 0;
}
