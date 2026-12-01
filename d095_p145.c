/* Return a structure containing top student's details from a function. */

#include <stdio.h>
struct Student
{
    char name[50];
    int roll_no;
    float marks;
};
struct Student getTopStudent(struct Student s[], int n) {
    struct Student top = s[0];
    int i;
    for (i = 1; i < n; i++)
    {
        if (s[i].marks > top.marks)
        top = s[i];
    }
    return top;
}
int main()
{
    struct Student s[3], topper;
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("Enter Name, Roll No, and Marks for Student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }
    topper = getTopStudent(s, 3);
    printf("\n--- Top Student ---\n");
    printf("Name: %s\n", topper.name);
    printf("Roll No: %d\n", topper.roll_no);
    printf("Marks: %.2f\n", topper.marks);
    return 0;
}