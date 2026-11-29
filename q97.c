/*
Q97: Print the initials of a name.

Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.
*/

#include<stdio.h>

int main()
{
    char name[100];
    int i=0;

    printf("Input the name: ");
    fgets(name,100,stdin);

    if(name[0]!=' ' && name[0]!='\n' && name[0]!='\0')
    {
        printf("%c.", name[0]);
    }

    while(name[i]!='\0' && name[i]!='\n')
    {
        if(name[i]==' ' && name[i+1]!=' ' &&
           name[i+1]!='\n' && name[i+1]!='\0')
        {
            printf("%c.", name[i+1]);
        }

        i++;
    }

    return 0;
}
