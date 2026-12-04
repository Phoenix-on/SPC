/* Q: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope. */

#include <stdio.h>

#define MAX_MARKS 100
int globalCount = 10;

void showScope(void)
{
    int localValue = 5;
    printf("Inside showScope(): globalCount = %d, localValue = %d\n",
           globalCount, localValue);
}

int main(void)
{
    int studentAge = 18;
    float cgpa = 8.75f;
    char grade = 'A';
    const double PI_VALUE = 3.14159;

    printf("Age = %d\nCGPA = %.2f\nGrade = %c\n", studentAge, cgpa, grade);
    printf("PI_VALUE = %.5f, MAX_MARKS = %d\n", PI_VALUE, MAX_MARKS);

    showScope();

    {
        int studentAge = 99;
        printf("Inside block : studentAge = %d\n", studentAge);
    }
    printf("Outside block: studentAge = %d\n", studentAge);
    return 0;
}
