#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent details:\n");
    printf("Roll number : %d\n", s.roll);
    printf("Name        : %s\n", s.name);
    printf("Marks       : %.1f\n", s.marks);

    return 0;
}
