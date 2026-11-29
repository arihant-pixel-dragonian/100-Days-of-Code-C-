/*
Q100: Print all sub-strings of a string.

Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c
*/

#include<stdio.h>

int main()
{
    char string[100];
    int i,j,k,length=0,first=1;

    printf("Input a string: ");
    fgets(string,100,stdin);

    while(string[length]!='\0' && string[length]!='\n')
    {
        length++;
    }

    printf("The sub-strings are: ");

    for(i=0;i<length;i++)
    {
        for(j=i;j<length;j++)
        {
            if(first==0)
            {
                printf(",");
            }

            for(k=i;k<=j;k++)
            {
                printf("%c", string[k]);
            }

            first=0;
        }
    }

    return 0;
}
