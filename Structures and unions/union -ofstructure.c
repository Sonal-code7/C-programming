#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
};

struct Employee
{
    int id;
    char name[50];
};

union Data
{
    struct Student student;
    struct Employee employee;
};

int main()
{
    union Data d;

    printf("Enter student roll number: ");
    scanf("%d", &d.student.roll);

    printf("Enter student name: ");
    scanf(" %49[^\n]", d.student.name);

    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", d.student.roll);
    printf("Name = %s\n", d.student.name);

    printf("\nEnter employee ID: ");
    scanf("%d", &d.employee.id);

    printf("Enter employee name: ");
    scanf(" %49[^\n]", d.employee.name);

    printf("\nEmployee Details\n");
    printf("Employee ID = %d\n", d.employee.id);
    printf("Name = %s\n", d.employee.name);

    return 0;
}
