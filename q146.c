/*
Q146: Create Employee structure with nested Date structure for joining date
and print details.

Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020
*/

#include<stdio.h>

int main()
{
    struct Date
    {
        int day;
        int month;
        int year;
    };

    struct Employee
    {
        char name[100];
        int id;
        struct Date joiningDate;
    };

    struct Employee employee;

    printf("Input the employee's name: ");
    scanf("%s", employee.name);

    printf("Input the employee ID: ");
    scanf("%d", &employee.id);

    printf("Input the joining date (DD MM YYYY): ");
    scanf("%d %d %d",
          &employee.joiningDate.day,
          &employee.joiningDate.month,
          &employee.joiningDate.year);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d",
           employee.name,
           employee.id,
           employee.joiningDate.day,
           employee.joiningDate.month,
           employee.joiningDate.year);

    return 0;
}
