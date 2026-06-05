// rainfall program 
#include <stdio.h> //header file
// program main execute here
int main (void)
{
    int currentRainFall , HighestRainFall;
    printf ("%s" , "tell us the rainfall in cm  and the highest");
    scanf("%d %d", &currentRainFall, &HighestRainFall);

    if (currentRainFall > HighestRainFall)
    {
        currentRainFall = HighestRainFall
        ;printf ("this year rainfall is highest %d", currentRainFall);
    }
    if (currentRainFall < HighestRainFall)
    {
        printf ("%s","the rainfall havent exceeded it ");
    }
    if (currentRainFall = HighestRainFall)
    {
        printf("%s","the rainfall is equal to highest rainfall");
    }
}