#include<stdio.h>

int main()
{
    float num1, num2, num3;

    printf("\n\nEnter number 1 = ");
    scanf("%f", &num1);

    printf("Enter number 2 = ");
    scanf("%f", &num2);
    
    printf("Enter number 3 = ");
    scanf("%f", &num3);

    printf("\n\nThe average is = %.2f", (num1 + num2 + num3) / 3);
    printf("\n\n");
    
    return 0;
}