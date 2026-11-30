/*
Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and
perform operations using switch.

Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30
*/

#include<stdio.h>

int main()
{
    enum operation
    {
        ADD=1,
        SUBTRACT,
        MULTIPLY
    };

    enum operation choice;
    int option,a,b;

    printf("Input the operation (1 for ADD, 2 for SUBTRACT, 3 for MULTIPLY): ");
    scanf("%d", &option);

    printf("Input two numbers: ");
    scanf("%d %d", &a, &b);

    choice=option;

    switch(choice)
    {
        case ADD:
            printf("%d", a+b);
            break;

        case SUBTRACT:
            printf("%d", a-b);
            break;

        case MULTIPLY:
            printf("%d", a*b);
            break;

        default:
            printf("Invalid operation");
    }

    return 0;
}
