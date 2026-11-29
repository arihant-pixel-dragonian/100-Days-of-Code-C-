/*
Q96: Reverse each word in a sentence without changing the word order.

Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc
*/

#include<stdio.h>

int main()
{
    char string[200],temp;
    int i=0,j,start=0,end;

    printf("Input a sentence: ");
    fgets(string,200,stdin);

    while(1)
    {
        if(string[i]==' ' || string[i]=='\n' || string[i]=='\0')
        {
            end=i-1;

            for(j=start;j<end;j++,end--)
            {
                temp=string[j];
                string[j]=string[end];
                string[end]=temp;
            }

            if(string[i]==' ')
            {
                start=i+1;
            }
            else
            {
                if(string[i]=='\n')
                {
                    string[i]='\0';
                }

                break;
            }
        }

        i++;
    }

    printf("The sentence after reversing each word is: %s", string);

    return 0;
}
