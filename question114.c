#include <stdio.h>

int main()
{
    char s[100];
    int i, j, k, count, max = 0, found;

    printf("Enter a string: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++)
    {
        count = 0;

        for (j = i; s[j] != '\0'; j++)
        {
            found = 0;

            for (k = i; k < j; k++)
            {
                if (s[k] == s[j])
                {
                    found = 1;
                    break;
                }
            }

            if (found == 1)
                break;

            count++;
        }

        if (count > max)
            max = count;
    }

    printf("Longest substring length = %d", max);

    return 0;
}