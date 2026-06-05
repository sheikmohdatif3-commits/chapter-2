// Largest and smallest integers
#include <stdio.h>

// function main begins program execution
int main(void)
{
    int num1; // first integer
    int num2; // second integer
    int num3; // third integer

    int largest;
    int smallest;

    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    largest = num1;
    smallest = num1;

    if (num2 > largest)
    {
        largest = num2;
    }

    if (num3 > largest)
    {
        largest = num3;
    }

    if (num2 < smallest)
    {
        smallest = num2;
    }

    if (num3 < smallest)
    {
        smallest = num3;
    }

    printf("Largest is %d\n", largest);
    printf("Smallest is %d\n", smallest);

    return 0;
}