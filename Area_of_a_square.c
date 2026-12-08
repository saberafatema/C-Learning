# include<stdio.h>

int main()
{
    // Variable Declaration
    int side, area;
    
    // Ask side of a square from user and store it in variable
    printf("\n\n");
    printf("Enter the side of a square = ");
    scanf("%d", &side);

    // Calculate area and store it in variable
    area = side * side;

    // Display area on the screen 
    printf("\n The area of a square is %d", area);
    printf("\n\n");
    
    return 0;   
}
