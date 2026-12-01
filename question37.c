#include <stdio.h>

int main()
{
    int a, b, i, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a == 0 || b == 0)
    {
        lcm = 0;
    }
    else
    {
        for (i = 1; ; i++)
        {
            if ((a * i) % b == 0)
            {
                lcm = a * i;
                break;
            }
        }
    }

    printf("LCM = %d", lcm);

    return 0;
}