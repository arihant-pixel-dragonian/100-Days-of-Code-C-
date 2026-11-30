/*
Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print
'Stop', 'Wait', or 'Go' based on its value.

Sample Test Cases:
Input 1:
GREEN
Output 1:
Go
*/

#include<stdio.h>

int main()
{
    enum trafficLight
    {
        RED,
        YELLOW,
        GREEN
    };

    enum trafficLight light;
    int choice;

    printf("Input the traffic light (0 for RED, 1 for YELLOW, 2 for GREEN): ");
    scanf("%d", &choice);

    light=choice;

    switch(light)
    {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;

        default:
            printf("Invalid traffic light");
    }

    return 0;
}
