#include<stdio.h>

int main()
{
    int number;

    printf("\n\nEnter a Number = ");
    scanf("%d", &number);

    if(number > 0)
    {
        printf("\n\nNumber is Positive.\n\n");
    }
    else if(number < 0)
    {
        printf("\n\nNumber is Negtive.\n\n");
    }
    else
    {
        printf("\n\nThe number is Zero.\n\n");
    }
    return 0;
}