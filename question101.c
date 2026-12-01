#include <stdio.h>

int main()
{
    int a[100], n, i, target;
    int first = -1, last = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            if (first == -1)
                first = i;

            last = i;
        }
    }

    printf("First index = %d\n", first);
    printf("Last index = %d", last);

    return 0;
}