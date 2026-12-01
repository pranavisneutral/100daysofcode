#include <stdio.h>

int main()
{
    int a[100], n, i, j, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("Repeated element = %d", a[i]);
                found = 1;
                break;
            }
        }

        if (found == 1)
            break;
    }

    if (found == 0)
        printf("No repeated element");

    return 0;
}