/* Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role. */

#include <stdio.h>
enum Role
{
    ADMIN,
    USER,
    GUEST
};
int main()
{
    enum Role currentRole;
    int choice;
    printf("Enter role (0 for ADMIN, 1 for USER, 2 for GUEST): ");
    scanf("%d", &choice);
    currentRole = (enum Role)choice;
    switch (currentRole)
    {
        case ADMIN:
            printf("Welcome Admin! You have full access.\n");
            break;
        case USER:
            printf("Welcome User! You have standard access.\n");
            break;
        case GUEST:
            printf("Welcome Guest! You have view-only access.\n");
            break;
        default:
            printf("Invalid role selected.\n");
    }
    return 0;
}