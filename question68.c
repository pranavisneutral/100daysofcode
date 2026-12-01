#include <stdio.h>

int main()
{
    int a[100], n, i, num, pos = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to delete: ");
    scanf("%d", &num);

    for (i = 0; i < n; i++)
    {
        if (a[i] == num)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
    {
        printf("Element not found");
    }
    else
    {
        for (i = pos; i < n - 1; i++)
            a[i] = a[i + 1];

        n--;

        printf("Updated array: ");

        for (i = 0; i < n; i++)
            printf("%d ", a[i]);
    }

    return 0;
}