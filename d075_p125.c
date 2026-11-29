/* Open an existing file in append mode and allow the user to enter a new line of text. 
Append the text at the end without overwriting existing content. */

#include <stdio.h>
int main()
{
    FILE *filePtr;
    char newText[256];
    filePtr = fopen("example.txt", "a");
    if (filePtr == NULL)
    {
        printf("Error: Could not open the file.\n");
        return 1;
    }
    printf("Enter text to append: ");
    fgets(newText, sizeof(newText), stdin);
    fprintf(filePtr, "%s", newText);
    fclose(filePtr);
    printf("Text appended successfully!\n");
    return 0;
}