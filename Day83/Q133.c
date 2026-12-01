#include <stdio.h>

enum Month
{
    JAN = 1,
    FEB,
    MAR,
    APR,
    MAY,
    JUN,
    JUL,
    AUG,
    SEP,
    OCT,
    NOV,
    DEC
};

int main()
{
    int month;

    printf("Enter month number: ");
    scanf("%d", &month);

    switch(month)
    {
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 Days");
            break;

        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 Days");
            break;

        case FEB:
            printf("28 Days");
            break;

        default:
            printf("Invalid Month");
    }

    return 0;
}
