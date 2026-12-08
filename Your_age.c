# include<stdio.h>

int main()
{
    //Declare Variables
    int userAge, fatherAge;
    
    //Ask father age and store it into variable
    printf("\n\n");
    printf("Enter Your Father's age = ");
    scanf("%d", &fatherAge);

    //Ask User's age and store it into variable
    printf("Enter Your age = ");
    scanf("%d", &userAge);

    //Print the final massage with difference of father's and User's age
    printf("\n\n");
    printf("You are %d Years younger than your father", fatherAge - userAge);
    printf("\n\n");

    return 0;
}