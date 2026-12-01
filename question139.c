#include <stdio.h>

int main()
{
    enum Result
    {
        PASS = 10,
        FAIL = 20,
        ABSENT = 30
    };

    printf("PASS = %d\n", PASS);
    printf("FAIL = %d\n", FAIL);
    printf("ABSENT = %d\n", ABSENT);

    return 0;
}