/*
Q128: Read a text file and count how many vowels and consonants are in the
file. Ignore digits and special characters.

Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10
*/

#include<stdio.h>

int main()
{
    FILE *file;
    int ch,vowels=0,consonants=0;

    file=fopen("text.txt","r");

    if(file==NULL)
    {
        printf("Unable to open the file.");
        return 0;
    }

    while((ch=fgetc(file))!=EOF)
    {
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
           ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
        {
            vowels++;
        }
        else if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        {
            consonants++;
        }
    }

    fclose(file);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d", consonants);

    return 0;
}
