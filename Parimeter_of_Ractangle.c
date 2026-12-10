#include<stdio.h>

int main()
{
    // Variable Declaration
    int length, Breadth;

    // Ask user to give length of rectangle
    printf("\n\nEnter length of rectangle = ");
    scanf("%d", &length);

    // Ask user to give breadth of rectangle
     printf("\nEnter breadth of rectangle = ");
    scanf("%d", &Breadth);

    // Final answer
    printf("\n\nPerimeter of Rectangle = %d", 2 * (length + Breadth));
    printf("\n\n");
    
    return 0;
    
}
