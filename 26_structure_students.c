/* Q: Implement a structure for student details. Store multiple students in an array and display their information. */

#include <stdio.h>

struct Student {
    int   rollNo;
    char  name[50];
    float marks;
};

int main(void)
{
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("  Roll number : ");
        scanf("%d", &s[i].rollNo);
        printf("  Name        : ");
        scanf(" %49[^\n]", s[i].name);
        printf("  Marks       : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-20s %-8s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------------\n");
    for (int i = 0; i < n; i++)
        printf("%-8d %-20s %-8.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    return 0;
}
