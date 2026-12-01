#include <stdio.h>

int main()
{
    enum Role
    {
        ADMIN = 1, USER, GUEST
    };

    int choice;

    printf("1. Admin\n2. User\n3. Guest\n");
    printf("Enter role: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case ADMIN:
            printf("Welcome Admin. Full access granted.");
            break;

        case USER:
            printf("Welcome User.");
            break;

        case GUEST:
            printf("Welcome Guest. Limited access.");
            break;

        default:
            printf("Invalid role");
    }

    return 0;
}