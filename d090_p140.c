/* Define a struct with enum Gender and print person's gender. */

#include <stdio.h>
enum Gender
{
    MALE,
    FEMALE,
    OTHER
};
struct Person
{
    char name[50];
    int age;
    enum Gender gender;
};
int main()
{
    struct Person p;
    int choice;
    printf("Enter name: ");
    scanf("%s", p.name);
    printf("Enter age: ");
    scanf("%d", &p.age);
    printf("Enter gender (0 for MALE, 1 for FEMALE, 2 for OTHER): ");
    scanf("%d", &choice);
    p.gender = (enum Gender)choice;
    printf("\n--- Person Details ---\n");
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    switch (p.gender)
    {
        case MALE:
            printf("Gender: Male\n");
            break;
        case FEMALE:
            printf("Gender: Female\n");
            break;
        case OTHER:
            printf("Gender: Other\n");
            break;
        default:
            printf("Gender: Invalid\n");
    }
    return 0;
}