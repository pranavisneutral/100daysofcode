#include <stdio.h>

int main()
{
    char str[200], word[100];
    int i = 0, j = 0, max = 0;

    printf("Enter a sentence: ");
    scanf(" %[^\n]", str);

    while (1)
    {
        if (str[i] != ' ' && str[i] != '\0')
        {
            word[j] = str[i];
            j++;
        }
        else
        {
            if (j > max)
            {
                max = j;
                word[j] = '\0';

                printf("Longest word = %s\n", word);
            }

            j = 0;
        }

        if (str[i] == '\0')
            break;

        i++;
    }

    return 0;
}