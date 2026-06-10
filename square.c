// square and cube
#include <stdio.h> // header file

// main execution begins here
int main(void)
{
    int j; // declaring j as int

    printf("%s", "Number   Square   Cube\n");

    for (j = 1; j <= 10; j++) // making an increament or loop
    {
        printf("%d        %d        %d\n", j, j * j, j * j * j);
    }

    return 0;
}