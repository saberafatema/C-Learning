#include<stdio.h>

int main()
{
    int birthYear, currentYear, futureYear;

    printf("\n\nEnter your Birth year = ");
    scanf("%d", &birthYear);
    
    printf("Enter your Current year = ");
    scanf("%d", &currentYear);

    printf("Enter Your Future year = ");
    scanf("%d", &futureYear);

    printf("\nYou are %d years old now.", currentYear - birthYear);
    printf("\nYou will be %d years old in %d year", futureYear - birthYear, futureYear);
    printf("\n\n");

    return 0;

}