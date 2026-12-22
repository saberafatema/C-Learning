#include<stdio.h>

int main()
{
    int number;

    printf("\n\nEnter a Negative number = ");
    scanf("%d", &number);
        
    if(number < 0)
    {
        printf("\n\nPositive number is = %d\n\n", number * -1);
    }
    else
    {
        printf("\n\nYou have already entered positive number\n\n");
    }
    return 0;
}

