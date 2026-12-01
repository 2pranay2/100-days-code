/* Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' 
based on its value. */

#include <stdio.h>
enum TrafficLight
{
    RED,
    YELLOW,
    GREEN
};
int main()
{
    enum TrafficLight signal;
    int choice;
    printf("Enter traffic light (0 for RED, 1 for YELLOW, 2 for GREEN): ");
    scanf("%d", &choice);
    signal = (enum TrafficLight)choice;
    switch (signal)
    {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid signal\n");
    }
    return 0;
}