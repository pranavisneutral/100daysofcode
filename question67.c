#include <stdio.h>

int main()
{
    int a[100], n, i, pos, num;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element: ");
    scanf("%d", &num);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position");
    }
    else
    {
        for (i = n; i >= pos; i--)
            a[i] = a[i - 1];

        a[pos - 1] = num;
        n++;

        printf("Updated array: ");

        for (i = 0; i < n; i++)
            printf("%d ", a[i]);
    }

    return 0;
}