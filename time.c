// Converting seconds to hours, minutes and seconds
#include <stdio.h>

// function main begins program execution
int main(void)
{
    int totalSeconds; // total time entered by the user
    int hours;        // hours part
    int minutes;      // minutes part
    int seconds;      // seconds part

    printf("Enter total time elapsed in seconds: ");
    scanf("%d", &totalSeconds);

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    printf("%d hours:%d minutes :%d seconds \n", hours, minutes, seconds);

    return 0;
}