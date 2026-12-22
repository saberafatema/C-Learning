#include<stdio.h>

int main()
{
    float num1, num2;

    printf("\n\nEnter 1st number = ");
    scanf("%f", &num1);

    printf("Enter 2nd number = ");
    scanf("%f", &num2);

    if(num1 < num2)
    {
        printf("\n\n%.2f is larger.\n\n", num2);
    }
    else if(num2 < num1)
    {
       printf("\n\n%.2f is larger.\n\n", num1); 
    }
    else
    {
        printf("\n\n%.2f and %.2f are equal.\n\n", num1, num2);
    }
    return 0;

}