/*
Q115: Write a program to take two strings s and t as inputs (assume all
characters are lowercase). The task is to determine if s and t are valid
anagrams, meaning they contain the same characters with the same frequencies.
Print "Anagram" if they are, otherwise "Not Anagram".

Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram
*/

#include<stdio.h>

int main()
{
    char s[100],t[100];
    int frequency[26]={0};
    int i,anagram=1;

    printf("Input the first string: ");
    fgets(s,100,stdin);

    printf("Input the second string: ");
    fgets(t,100,stdin);

    for(i=0;s[i]!='\0' && s[i]!='\n';i++)
    {
        frequency[s[i]-'a']++;
    }

    for(i=0;t[i]!='\0' && t[i]!='\n';i++)
    {
        frequency[t[i]-'a']--;
    }

    for(i=0;i<26;i++)
    {
        if(frequency[i]!=0)
        {
            anagram=0;
            break;
        }
    }

    if(anagram==1)
    {
        printf("Anagram");
    }
    else
    {
        printf("Not Anagram");
    }

    return 0;
}
