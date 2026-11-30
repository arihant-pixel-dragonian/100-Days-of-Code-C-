/*
Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display
messages based on role.

Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!
*/

#include<stdio.h>

int main()
{
    enum role
    {
        ADMIN,
        USER,
        GUEST
    };

    enum role userRole;
    int choice;

    printf("Input the user role (0 for ADMIN, 1 for USER, 2 for GUEST): ");
    scanf("%d", &choice);

    userRole=choice;

    switch(userRole)
    {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;

        default:
            printf("Invalid user role");
    }

    return 0;
}
