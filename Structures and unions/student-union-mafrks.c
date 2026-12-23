#include <stdio.h>

union Marks
{
    int theory;
    int practical;
};

struct Student
{
    int roll;
    char name[50];
    union Marks marks;
};

int main()
{
    struct Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter student name: ");
    scanf(" %49[^\n]", s.name);

    s.marks.theory = 85;

    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Theory Marks = %d\n", s.marks.theory);

    s.marks.practical = 90;

    printf("Practical Marks = %d\n", s.marks.practical);

    return 0;
}
