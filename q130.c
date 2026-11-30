/*
Q130: Store multiple student records (name, roll number, marks) into a file
using fprintf(). Then read them using fscanf() and display each record.

Sample Test Cases:
Input 1:
Student 1 -> Name: Asha, Roll: 101, Marks: 85
Student 2 -> Name: Ravi, Roll: 102, Marks: 92

Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92
*/

#include<stdio.h>

int main()
{
    FILE *file;
    char name[100];
    int n,i,roll,marks;

    printf("Input the number of students: ");
    scanf("%d", &n);

    file=fopen("students.txt","w");

    if(file==NULL)
    {
        printf("Unable to create the file.");
        return 0;
    }

    for(i=0;i<n;i++)
    {
        printf("Input the name of student %d: ", i+1);
        scanf("%s", name);

        printf("Input the roll number of student %d: ", i+1);
        scanf("%d", &roll);

        printf("Input the marks of student %d: ", i+1);
        scanf("%d", &marks);

        fprintf(file,"%s %d %d\n", name,roll,marks);
    }

    fclose(file);

    file=fopen("students.txt","r");

    if(file==NULL)
    {
        printf("Unable to open the file.");
        return 0;
    }

    printf("Student records:\n");

    while(fscanf(file,"%s %d %d",name,&roll,&marks)==3)
    {
        printf("Name: %s | Roll: %d | Marks: %d\n", name,roll,marks);
    }

    fclose(file);

    return 0;
}
