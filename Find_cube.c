# include<stdio.h>

int main()
{
    // Variable Declaration
    int number;

    // ask user to input
    printf("\n\nEnter a number = ");
    scanf("%d", &number);

    // Final output
    printf("\nThe cube of %d is %d", number, number * number * number);
    printf("\n\n");

    return 0;
    
}