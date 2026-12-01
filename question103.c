#include <stdio.h>

int main()
{
    int a[100], n, i, j;
    int left, right, pivot = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        left = 0;
        right = 0;

        for (j = 0; j < i; j++)
            left = left + a[j];

        for (j = i + 1; j < n; j++)
            right = right + a[j];

        if (left == right)
        {
            pivot = i;
            break;
        }
    }

    printf("Pivot index = %d", pivot);

    return 0;
}