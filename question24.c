#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units < 0)
        printf("Invalid units");
    else if (units <= 100)
        bill = units * 5;
    else if (units <= 200)
        bill = 100 * 5 + (units - 100) * 7;
    else if (units <= 300)
        bill = 500 + 100 * 7 + (units - 200) * 10;
    else
        bill = 500 + 700 + 1000 + (units - 300) * 12;

    if (units >= 0)
        printf("Electricity Bill = Rs.%.2f", bill);

    return 0;
}