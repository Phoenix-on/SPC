/* Q: Practice while an array of integers is given, find all duplicates in the array. */

#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    int found = 0;
    for (int i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++)
            if (arr[k] == arr[i]) { alreadyPrinted = 1; break; }
        if (alreadyPrinted) continue;

        int count = 0;
        for (int j = 0; j < n; j++)
            if (arr[j] == arr[i]) count++;

        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
