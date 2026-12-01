/* Write a function that accepts a structure as parameter and prints its members. */

#include <stdio.h>
struct Book
{
    char title[50];
    int pages;
    float price;
};
void printBook(struct Book b)
{
    printf("Title: %s\n", b.title);
    printf("Pages: %d\n", b.pages);
    printf("Price: %.2f\n", b.price);
}
int main()
{
    struct Book myBook = {"C Programming", 250, 499.50};
    printBook(myBook);
    return 0;
}
