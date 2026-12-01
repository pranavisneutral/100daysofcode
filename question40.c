#include <stdio.h>

int main()
{
    int n, digit, result = 0, place = 1, flag = 0;

    printf("Enter a binary number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        digit = n % 10;

        if (digit != 0 && digit != 1)
        {
            flag = 1;
            break;
        }

        if (digit == 0)
            result = result + place;

        place = place * 10;
        n = n / 10;
    }

    if (flag == 1)
        printf("Invalid binary number");
    else
        printf("1's Complement = %d", result);

    return 0;
}