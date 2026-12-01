#include <stdio.h>

int main()
{
    int n, original, digit, sum = 0, count = 0, temp, i, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}