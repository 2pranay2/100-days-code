/* Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value. */

#include <stdio.h>
enum Day
{
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};
int main()
{
    enum Day d;
    char *dayNames[] = {
        "SUNDAY",
        "MONDAY",
        "TUESDAY",
        "WEDNESDAY",
        "THURSDAY",
        "FRIDAY",
        "SATURDAY"
    };
    for (d = SUNDAY; d <= SATURDAY; d++)
    printf("%s = %d\n", dayNames[d], d);
    return 0;
}