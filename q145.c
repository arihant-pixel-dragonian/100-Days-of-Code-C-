/*
Q145: Return a structure containing top student's details from a function.

Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96
*/

#include<stdio.h>

struct Student
{
    char name[100];
    int roll_no;
    int marks;
};

struct Student findTopper(struct Student student[], int n)
{
    int i,topper=0;

    for(i=1;i<n;i++)
    {
        if(student[i].marks>student[topper].marks)
        {
            topper=i;
        }
    }

    return student[topper];
}

int main()
{
    int n,i;

    printf("Input the number of students: ");
    scanf("%d", &n);

    struct Student student[n];
    struct Student topStudent;

    for(i=0;i<n;i++)
    {
        printf("Input the name of student %d: ", i+1);
        scanf("%s", student[i].name);

        printf("Input the roll number of student %d: ", i+1);
        scanf("%d", &student[i].roll_no);

        printf("Input the marks of student %d: ", i+1);
        scanf("%d", &student[i].marks);
    }

    topStudent=findTopper(student,n);

    printf("Top Student: %s | Roll: %d | Marks: %d",
           topStudent.name,
           topStudent.roll_no,
           topStudent.marks);

    return 0;
}
