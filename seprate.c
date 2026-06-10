// Separating digits in a five-digit integer
#include <stdio.h> // header file

// main execution begins here
int main(void)
{
    int number; // digits enterd by the user

    printf("Enter a five-digit number: ");
    scanf("%d", &number);

    int digit1 = number / 10000;
    int digit2 = (number % 10000) / 1000;
    int digit3 = (number % 1000) / 100;
    int digit4 = (number % 100) / 10;
    int digit5 = number % 10;

    printf("%d   %d   %d   %d   %d\n", digit1, digit2, digit3, digit4, digit5);

    return 0;
}