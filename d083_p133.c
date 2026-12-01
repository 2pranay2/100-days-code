/* Create an enum for months and print how many days each month has. */

#include <stdio.h>
enum Month
{
    JANUARY = 1,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};
int main()
{
    enum Month m;
    char *monthNames[] = {
        "",
        "January",
        "February",
        "March",
        "April",
        "May",
        "June",
        "July",
        "August",
        "September",
        "October",
        "November",
        "December"
    };
    for (m = JANUARY; m <= DECEMBER; m++)
    {
        switch (m)
        {
            case JANUARY:
            case MARCH:
            case MAY:
            case JULY:
            case AUGUST:
            case OCTOBER:
            case DECEMBER:
                printf("%s: 31 days\n", monthNames[m]);
                break;

            case APRIL:
            case JUNE:
            case SEPTEMBER:
            case NOVEMBER:
                printf("%s: 30 days\n", monthNames[m]);
                break;

            case FEBRUARY:
                printf("%s: 28 or 29 days\n", monthNames[m]);
                break;
        }
    }
    return 0;
}