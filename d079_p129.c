/* A file numbers.txt contains a list of integers separated by spaces. Read all integers, 
compute their sum and average, and print both. */

#include <stdio.h>
int main()
{
    FILE *ifile;
    int num, count = 0;
    int sum = 0;
    float average = 0.0;
    ifile = fopen("numbers.txt", "r");
    if (ifile == NULL)
    {
        printf("Error: Could not open numbers.txt\n");
        return 1;
    }
    while (fscanf(ifile, "%d", &num) == 1)
    {
        sum += num;
        count++;
    }
    fclose(ifile);
    if (count > 0)
    {
        average = (float)sum / count;
        printf("Sum: %d\n", sum);
        printf("Average: %.2f\n", average);
    }
    else
    printf("No integers found in numbers.txt");
    return 0;
}