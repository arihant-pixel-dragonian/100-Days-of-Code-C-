/*
Q133: Create an enum for months and print how many days each month has.

Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days
*/

#include<stdio.h>

int main()
{
    enum months
    {
        JAN,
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

    enum months month;
    int choice;

    printf("Input the month (0 for JAN, 1 for FEB, 2 for MAR, 3 for APR, "
           "4 for MAY, 5 for JUN, 6 for JUL, 7 for AUG, 8 for SEP, "
           "9 for OCT, 10 for NOV, 11 for DEC): ");
    scanf("%d", &choice);

    month=choice;

    switch(month)
    {
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 days");
            break;

        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days");
            break;

        case FEB:
            printf("28 or 29 days");
            break;

        default:
            printf("Invalid month");
    }

    return 0;
}
