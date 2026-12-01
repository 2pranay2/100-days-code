/* Store details of 5 students in an array of structures and print all. */

#include <stdio.h>
struct Student
{
    char name[50];
    int roll_no;
    float marks;
};
int main()
{
    struct Student s[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("Enter details for Student %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("--- All Student Details ---\n");
    for (i = 0; i < 5; i++)
    {
        printf("Student %d -> Name: %s | Roll No: %d | Marks: %.2f\n",
               i + 1, s[i].name, s[i].roll_no, s[i].marks);
    }
    return 0;
}