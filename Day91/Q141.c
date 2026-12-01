#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s;

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Roll No: ");
    scanf("%d", &s.roll);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    printf("\nName: %s", s.name);
    printf("\nRoll No: %d", s.roll);
    printf("\nMarks: %.2f", s.marks);

    return 0;
}
