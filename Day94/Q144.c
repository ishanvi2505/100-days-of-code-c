#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void display(struct Student s)
{
    printf("\nName: %s", s.name);
    printf("\nRoll: %d", s.roll);
    printf("\nMarks: %.2f", s.marks);
}

int main()
{
    struct Student s;

    printf("Enter Name Roll Marks: ");
    scanf("%s%d%f", s.name, &s.roll, &s.marks);

    display(s);

    return 0;
}
