#include <stdio.h>

int main()
{
    enum Status
    {
        SUCCESS, FAILURE, TIMEOUT
    };

    enum Status result = SUCCESS;

    switch (result)
    {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Time limit exceeded");
            break;
    }

    return 0;
}