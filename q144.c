/*
Q144: Write a function that accepts a structure as parameter and prints
its members.

Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92
*/

#include<stdio.h>

struct Student
{
    char name[100];
    int roll_no;
    int marks;
};

void printStudent(struct Student student)
{
    printf("Name: %s | Roll: %d | Marks: %d",
           student.name,student.roll_no,student.marks);
}

int main()
{
    struct Student student;

    printf("Input the student's name: ");
    scanf("%s", student.name);

    printf("Input the roll number: ");
    scanf("%d", &student.roll_no);

    printf("Input the marks: ");
    scanf("%d", &student.marks);

    printStudent(student);

    return 0;
}
