#include <stdio.h>

enum Test
{
    ONE = 5,
    TWO,
    THREE
};

int main()
{
    printf("%d\n", ONE);
    printf("%d\n", TWO);
    printf("%d\n", THREE);

    return 0;
}
