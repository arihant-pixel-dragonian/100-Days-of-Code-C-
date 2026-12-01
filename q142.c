/*
Q142: Store details of 5 students in an array of structures and print all.

Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details
*/

#include<stdio.h>

int main()
{
    struct Student
    {
        char name[100];
        int roll_no;
        int marks;
    };

    struct Student student[5];
    int i;

    for(i=0;i<5;i++)
    {
        printf("Input the name of student %d: ", i+1);
        scanf("%s", student[i].name);

        printf("Input the roll number of student %d: ", i+1);
        scanf("%d", &student[i].roll_no);

        printf("Input the marks of student %d: ", i+1);
        scanf("%d", &student[i].marks);
    }

    printf("\nName\tRoll\tMarks\n");

    for(i=0;i<5;i++)
    {
        printf("%s\t%d\t%d\n",
               student[i].name,
               student[i].roll_no,
               student[i].marks);
    }

    return 0;
}
