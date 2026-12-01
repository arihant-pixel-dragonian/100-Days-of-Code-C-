/*
Q143: Find and print the student with the highest marks.

Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)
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

    int n,i,topper=0;

    printf("Input the number of students: ");
    scanf("%d", &n);

    struct Student student[n];

    for(i=0;i<n;i++)
    {
        printf("Input the name of student %d: ", i+1);
        scanf("%s", student[i].name);

        printf("Input the roll number of student %d: ", i+1);
        scanf("%d", &student[i].roll_no);

        printf("Input the marks of student %d: ", i+1);
        scanf("%d", &student[i].marks);
    }

    for(i=1;i<n;i++)
    {
        if(student[i].marks>student[topper].marks)
        {
            topper=i;
        }
    }

    printf("Topper: %s (Marks: %d)",
           student[topper].name,
           student[topper].marks);

    return 0;
}
