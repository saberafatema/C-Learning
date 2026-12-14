#include<stdio.h>

int main()
{
    int number;

    printf("\n\nEnter a Number = ");
    scanf("%d", &number);

    if(number % 2 == 0)
    {
        printf("\nYou have entered an EVEN number.\n\n");
    }
    else
    {
        printf("\nYou have entered an ODD number.\n\n"); 
    }
    return 0;
    
}