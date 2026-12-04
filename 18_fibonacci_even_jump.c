/* Q: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop. */

#include <stdio.h>

int main(void)
{
    int n, sum = 0;
    int a = 0, b = 1, next;

    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    printf("(c) break/continue demo (1 to 10):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 8) break;
        printf("    i = %d\n", i);
    }

    int count = 1;
    printf("    goto demo: ");
loop:
    if (count <= 5) {
        printf("%d ", count);
        count++;
        goto loop;
    }
    printf("\n");
    return 0;
}
