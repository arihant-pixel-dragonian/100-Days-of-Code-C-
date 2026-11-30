/*
Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages
accordingly.

Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed
*/

#include<stdio.h>

int main()
{
    enum status
    {
        SUCCESS,
        FAILURE,
        TIMEOUT
    };

    enum status result;
    int choice;

    printf("Input the status (0 for SUCCESS, 1 for FAILURE, 2 for TIMEOUT): ");
    scanf("%d", &choice);

    result=choice;

    switch(result)
    {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Operation timed out");
            break;

        default:
            printf("Invalid status");
    }

    return 0;
}
