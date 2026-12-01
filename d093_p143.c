/* Find and print the student with the highest marks. */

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
    int i, maxIndex = 0;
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
    for (i = 1; i < 5; i++)
    {
        if (s[i].marks > s[maxIndex].marks)
        maxIndex = i;
    }
    printf("--- Student with Highest Marks ---\n");
    printf("Name: %s | Roll No: %d | Marks: %.2f\n",
           s[maxIndex].name, s[maxIndex].roll_no, s[maxIndex].marks);
    return 0;
}