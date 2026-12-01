#include <stdio.h>

enum Days
{
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};

char *day[] =
{
    "SUNDAY",
    "MONDAY",
    "TUESDAY",
    "WEDNESDAY",
    "THURSDAY",
    "FRIDAY",
    "SATURDAY"
};

int main()
{
    int i;

    for(i = 0; i <= SATURDAY; i++)
    {
        printf("%s = %d\n", day[i], i);
    }

    return 0;
}
