/*
Q114: Write a program to take a string s as input. The task is to find the
length of the longest substring without repeating characters. Print the
length as output.

Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3
*/

#include<stdio.h>

int main()
{
    char s[100];
    int i,j,k,length=0,currentLength,maxLength=0,repeated;

    printf("Input a string: ");
    fgets(s,100,stdin);

    while(s[length]!='\0' && s[length]!='\n')
    {
        length++;
    }

    for(i=0;i<length;i++)
    {
        currentLength=0;

        for(j=i;j<length;j++)
        {
            repeated=0;

            for(k=i;k<j;k++)
            {
                if(s[k]==s[j])
                {
                    repeated=1;
                    break;
                }
            }

            if(repeated==1)
            {
                break;
            }

            currentLength++;

            if(currentLength>maxLength)
            {
                maxLength=currentLength;
            }
        }
    }

    printf("%d", maxLength);

    return 0;
}
