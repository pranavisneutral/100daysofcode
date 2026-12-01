#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    int total, missing;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    total = n * (n + 1) / 2;
    missing = total - sum;

    printf("Missing number = %d", missing);

    return 0;
}