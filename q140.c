/*
Q140: Define a struct with enum Gender and print person's gender.

Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male
*/

#include<stdio.h>

int main()
{
    enum Gender
    {
        MALE,
        FEMALE
    };

    struct Person
    {
        enum Gender gender;
    };

    struct Person person;
    int choice;

    printf("Input the gender (0 for MALE, 1 for FEMALE): ");
    scanf("%d", &choice);

    person.gender=choice;

    if(person.gender==MALE)
    {
        printf("Male");
    }
    else if(person.gender==FEMALE)
    {
        printf("Female");
    }
    else
    {
        printf("Invalid gender");
    }

    return 0;
}
