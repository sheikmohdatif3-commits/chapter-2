// BMI calculator
#include <stdio.h> // header file

// main execution begins here
int main(void)
{
    float j, k; // input by the user
    float BMI;

    printf("%s", "Enter weight in kg: ");
    scanf("%f", &j);

    printf("%s", "Enter height in meters: ");
    scanf("%f", &k);

    BMI = j / (k * k);

    printf("\nBMI = %.2f\n\n", BMI);

    printf("%s", "BMI VALUES\n");
    printf("%s", "Underweight: less than 18.5\n");
    printf("%s", "Normal:      between 18.5 and 24.9\n");
    printf("%s", "Overweight:  between 25 and 29.9\n");
    printf("%s", "Obese:       30 or greater\n");

    return 0;
}