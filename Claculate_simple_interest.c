#include<stdio.h>

int main()
{
    // Variable declaration
    float principleAmount, rate, timePeriod, simpleIntrest;

    // ask user to input
    printf("\n\nEnter Principal Amount = ");
    scanf("%f", &principleAmount);

    printf("Enter Rate in %% = ");
    scanf("%f", &rate);

    printf("Enter Time Period = ");
    scanf("%f", &timePeriod);

    // Calculate SI
    simpleIntrest = (principleAmount * rate * timePeriod) / 100;

    // Display Result 
    printf("\n\nSimple Interest = %f", simpleIntrest);
    printf("\nTotal Amount = %f", principleAmount + simpleIntrest);
    printf("\n\n");

    return 0;
}