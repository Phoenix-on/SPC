/* Q: Experiment with auto, static, register, and extern variables. */

#include <stdio.h>

int sharedValue = 100;

void counter(void)
{
    auto int autoVar = 0;
    static int staticVar = 0;
    autoVar++;
    staticVar++;
    printf("autoVar = %d, staticVar = %d\n", autoVar, staticVar);
}

void useExtern(void)
{
    extern int sharedValue;
    sharedValue += 50;
    printf("sharedValue (extern) = %d\n", sharedValue);
}

int main(void)
{
    printf("--- auto vs static ---\n");
    for (int i = 0; i < 3; i++)
        counter();

    printf("\n--- register ---\n");
    register int r;
    int total = 0;
    for (r = 1; r <= 5; r++)
        total += r;
    printf("Sum 1..5 using register loop variable = %d\n", total);

    printf("\n--- extern ---\n");
    useExtern();
    printf("In main(): sharedValue = %d\n", sharedValue);
    return 0;
}
