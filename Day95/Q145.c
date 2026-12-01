#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

struct Student getStudent()
{
    struct Student s;

    printf("Enter Name Roll Marks: ");
    scanf("%s%d%f", s.name, &s.roll, &s.marks);

    return s;
}

int main()
{
    struct Student s;

    s = getStudent();

    printf("\nName: %s", s.name);
    printf("\nRoll: %d", s.roll);
    printf("\nMarks: %.2f", s.marks);

    return 0;
}
