# include<stdio.h>

int main()
{
    // Variable declaration
    float length, breadth;
    
    // ask length from user
    printf("\n\n");
    printf("Enter length = ");
    scanf("%f", &length);

    // ask breadth from user
    printf("\nEnter breadth = ");
    scanf("%f", &breadth);

    // show final answer
    printf("\nArea of Rectangle = %f", length * breadth);
    printf("\n\n");
    return 0;

}