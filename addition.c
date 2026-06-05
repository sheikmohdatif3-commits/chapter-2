// addition program
#include<stdio.h>

// function main begin program execution
int main (void)
{
    int integer1; // first number to be entered by the user
    int integer2; // second number to be enterd by the user

    printf("enter first integer\n"); //prompt
    scanf("%d", &integer1); // read an integer

    printf("enter first integer\n"); //prompt
    scanf("%d", &integer2); // read an integer

    int sum; //variable in which sum will be stored
    sum = integer1 + integer2; //assign total to sum

    printf("SUM is %d\n", sum); // print sum
} // end function main

