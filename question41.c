#include <stdio.h>

int main()
{
    int n, temp, first, last, digits = 0, power, middle, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    last = n % 10;

    while (temp >= 10)
    {
        temp = temp / 10;
        digits++;
    }

    first = temp;
    power = 1;

    for (int i = 1; i <= digits; i++)
        power = power * 10;

    middle = (n % power) / 10;
    result = last * power + middle * 10 + first;

    printf("After swapping = %d", result);

    return 0;
}