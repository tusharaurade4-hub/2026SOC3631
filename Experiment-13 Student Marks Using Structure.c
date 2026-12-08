#include <stdio.h>
struct student
{
    int roll;
    char name[50];
    int marks1, marks2;
    int total;
};
int main()
{
    struct student s;
    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter marks in two subjects: ");
    scanf("%d %d", &s.marks1, &s.marks2);
    s.total = s.marks1 + s.marks2;
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Total Marks = %d\n", s.total);
    return 0;
}