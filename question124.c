#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char file1[50], file2[50];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", file1);

    printf("Enter destination filename: ");
    scanf("%s", file2);

    source = fopen(file1, "r");

    if (source == NULL)
    {
        printf("Source file not found");
        return 1;
    }

    destination = fopen(file2, "w");

    if (destination == NULL)
    {
        printf("Destination file cannot be opened");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    printf("File copied successfully");

    fclose(source);
    fclose(destination);

    return 0;
}