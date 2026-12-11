#include<stdio.h>
#include<math.h>

int main()
{
    int base, exponent;

    printf("\n\nEnter base = ");
    scanf("%d", &base);

    printf("Enter exponent = ");
    scanf("%d", &exponent);

    printf("\n %d raise to the power %d is %lf", base, exponent,pow(base, exponent));
    
    printf("\n\n");

    return 0;

}