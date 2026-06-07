// Multiples program
#include <stdio.h>

// main execution begins here
int main(void)
{
    int num1; // first integer
    int num2; // second integer

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    if (num2 == 0)
    {
        printf("%s","Cannot check multiple because division by zero is not allowed.\n");
    }

    if (num2 != 0)
    {
        if (num1 % num2 == 0)
        {
            printf("%d is a multiple of %d\n", num1, num2);
        }

        if (num1 % num2 != 0)
        {
            printf("%d is not a multiple of %d\n", num1, num2);
        }
    } // main execution stops here
}