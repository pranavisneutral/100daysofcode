#include <stdio.h>

int main()
{
    FILE *fp;
    char line[200];

    fp = fopen("info.txt", "a");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter a new line: ");
    scanf(" %[^\n]", line);

    fprintf(fp, "%s\n", line);

    fclose(fp);

    printf("Text appended successfully");

    return 0;
}