#include <stdio.h>

int main()
{
    int a[100], n, i, j;
    int product;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        product = 1;

        for (j = 0; j < n; j++)
        {
            if (i != j)
                product = product * a[j];
        }

        printf("%d ", product);
    }

    return 0;
}