/* Read a text file and count how many vowels and consonants are in the file. Ignore digits 
and special characters. */

#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *ifile;
    int ch;
    int vw = 0, cs = 0;
    ifile = fopen("input.txt", "r");
    if (ifile == NULL)
    {
        printf("Error: Could not open input.txt\n");
        return 1;
    }
    while ((ch = fgetc(ifile)) != EOF)
    {
        ch = tolower(ch);
        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            vw++;
            else
            cs++;
        }
    }
    fclose(ifile);
    printf("Vowels: %d\n", vw);
    printf("Consonants: %d\n", cs);
    return 0;
}