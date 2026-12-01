/* Print all enum names and integer values using a loop. */

#include <stdio.h>
enum Color
{
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK
};
int main()
{
    enum Color c;
    char *colorNames[] = {
        "RED",
        "GREEN",
        "BLUE",
        "YELLOW",
        "BLACK"
    };
    for (c = RED; c <= BLACK; c++)
    {
        printf("%s = %d\n", colorNames[c], c);
    }
    return 0;
}