#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;

    printf("Enter Name: ");
    scanf("%s", p.name);

    printf("Enter Gender (0-MALE, 1-FEMALE): ");
    scanf("%d", &p.gender);

    printf("Name: %s\n", p.name);

    if(p.gender == MALE)
        printf("Gender: MALE");
    else
        printf("Gender: FEMALE");

    return 0;
}
