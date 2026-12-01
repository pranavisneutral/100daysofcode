#include <stdio.h>

int main()
{
    char a[100], b[100];
    int count[256] = {0};
    int i, flag = 1;

    printf("Enter first string: ");
    scanf(" %[^\n]", a);

    printf("Enter second string: ");
    scanf(" %[^\n]", b);

    for (i = 0; a[i] != '\0'; i++)
        count[(unsigned char)a[i]]++;

    for (i = 0; b[i] != '\0'; i++)
        count[(unsigned char)b[i]]--;

    for (i = 0; i < 256; i++)
    {
        if (count[i] != 0)
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}