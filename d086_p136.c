/* Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch. */

#include <stdio.h>
enum Menu
{
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};
int main()
{
    enum Menu choice;
    int input;
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("\n1. Add\n2. Subtract\n3. Multiply\n");
    printf("Enter your choice: ");
    scanf("%d", &input);
    choice = (enum Menu)input;
    switch (choice)
    {
        case ADD:
            printf("Result: %.2f\n", a + b);
            break;
        case SUBTRACT:
            printf("Result: %.2f\n", a - b);
            break;
        case MULTIPLY:
            printf("Result: %.2f\n", a * b);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}