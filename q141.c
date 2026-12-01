/*
Q141: Define a structure Student with name, roll_no, and marks,
then read and print one student's data.

Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90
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

    struct Student student;

    printf("Input the student's name: ");
    scanf("%s", student.name);

    printf("Input the roll number: ");
    scanf("%d", &student.roll_no);

    printf("Input the marks: ");
    scanf("%d", &student.marks);

    printf("Name: %s | Roll: %d | Marks: %d",
           student.name,student.roll_no,student.marks);

    return 0;
}
