/* Show that enums store integers by printing assigned values. */

#include <stdio.h>
enum Grade
{
    FAIL = 0,
    PASS = 40,
    MERIT = 60,
    DISTINCTION = 85
};
int main()
{
    enum Grade g1 = FAIL;
    enum Grade g2 = PASS;
    enum Grade g3 = MERIT;
    enum Grade g4 = DISTINCTION;
    printf("FAIL stores integer: %d\n", g1);
    printf("PASS stores integer: %d\n", g2);
    printf("MERIT stores integer: %d\n", g3);
    printf("DISTINCTION stores integer: %d\n", g4);
    printf("Sum of PASS and MERIT: %d\n", g2 + g3);
    return 0;
}