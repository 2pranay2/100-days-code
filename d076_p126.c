/* Ask the user for a filename. Check if it exists by trying to open it in read mode. 
If the file pointer is NULL, print an error message; otherwise, read and display its content. */

#include <stdio.h>
#include <string.h>
int main()
{
    FILE *filePtr;
    char filename[100];
    int ch;
    printf("Enter the filename: ");
    fgets(filename, sizeof(filename), stdin);
    filename[strcspn(filename, "\n")] = '\0';
    filePtr = fopen(filename, "r");
    if (filePtr == NULL)
    {
        printf("Error: File '%s' does not exist.\n", filename);
        return 1;
    }
    while ((ch = fgetc(filePtr)) != EOF)
    {
        putchar(ch);
    }
    fclose(filePtr);
    return 0;
}