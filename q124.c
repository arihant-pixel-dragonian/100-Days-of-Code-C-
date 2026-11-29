/*
Q124: Take two filenames from the user – a source file and a destination file.
Copy all the content from the source file to the destination file using
fgetc() and fputc().

Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt
*/

#include<stdio.h>

int main()
{
    FILE *source,*destination;
    char sourceName[100],destinationName[100];
    int ch;

    printf("Input the source filename: ");
    scanf("%s", sourceName);

    printf("Input the destination filename: ");
    scanf("%s", destinationName);

    source=fopen(sourceName,"r");

    if(source==NULL)
    {
        printf("Unable to open the source file.");
        return 0;
    }

    destination=fopen(destinationName,"w");

    if(destination==NULL)
    {
        printf("Unable to create the destination file.");
        fclose(source);
        return 0;
    }

    while((ch=fgetc(source))!=EOF)
    {
        fputc(ch,destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully to %s", destinationName);

    return 0;
}
