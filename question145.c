#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopper(struct Student s[])
{
    int i, highest = 0;

    for (i = 1; i < 5; i++)
    {
        if (s[i].marks > s[highest].marks)
        {
            highest = i;
        }
    }

    return s[highest];
}

int main()
{
    struct Student s[5], topper;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name, roll number and marks: ");
        scanf("%s %d %f",
              s[i].name, &s[i].roll_no, &s[i].marks);
    }

    topper = findTopper(s);

    printf("\nTopper Details:\n");
    printf("Name: %s\n", topper.name);
    printf("Roll Number: %d\n", topper.roll_no);
    printf("Marks: %.2f\n", topper.marks);

    return 0;
}