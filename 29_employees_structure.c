/* Q: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */

#include <stdio.h>

#define N 5

struct Employee {
    int   id;
    char  name[30];
    float salary;
};

struct Timesheet {
    int   id;
    float hours[3];
};

int main(void)
{
    struct Employee emp[N];
    struct Timesheet ts[N];

    for (int i = 0; i < N; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("  ID     : ");
        scanf("%d", &emp[i].id);
        printf("  Name   : ");
        scanf(" %29[^\n]", emp[i].name);
        printf("  Salary : ");
        scanf("%f", &emp[i].salary);

        ts[i].id = emp[i].id;
        printf("  Hours worked in weeks 1, 2, 3: ");
        scanf("%f %f %f", &ts[i].hours[0], &ts[i].hours[1], &ts[i].hours[2]);
    }

    printf("\n(a) Array of structures\n");
    printf("%-6s %-20s %-10s\n", "ID", "Name", "Salary");
    for (int i = 0; i < N; i++)
        printf("%-6d %-20s %-10.2f\n", emp[i].id, emp[i].name, emp[i].salary);

    printf("\n(b) Array within structure (hours per week)\n");
    printf("%-6s %-8s %-8s %-8s %-8s\n", "ID", "Week 1", "Week 2", "Week 3", "Total");
    for (int i = 0; i < N; i++) {
        float total = ts[i].hours[0] + ts[i].hours[1] + ts[i].hours[2];
        printf("%-6d %-8.1f %-8.1f %-8.1f %-8.1f\n",
               ts[i].id, ts[i].hours[0], ts[i].hours[1], ts[i].hours[2], total);
    }
    return 0;
}
