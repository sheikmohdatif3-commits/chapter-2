// odd or even program
#include <stdio.h> // header file
// main execution begins here
int main (void)
{
int v;
    printf("%s" , "type the number");
    scanf("%d", &v);
    if (v % 2 == 0)
    {
        printf("%s", "the number is even");
    }
    if (v % 2 != 0)
    {
        printf("%s", "its odd number");
    } // main execution stop here
}