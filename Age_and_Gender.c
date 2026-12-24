#include<stdio.h>

int main()
{
    // Variable Declaration
    int age;
    char gender;

    // take input from user
    printf("\n\nEnter your age = ");
    scanf("%d", &age);

    printf("Enter your Gender = ");
    scanf(" %c", &gender);

    if(age >= 100 )
    {
    printf("\n\nKhub jiviya, ");
    }
    else if(age <=100 && age >80)
    {
        printf("\n\nBadha thi mafi mangi lo, ");
    }
    else if(age <=80 && age >60)
    {
        printf("\n\nChokra ni shadi kari lo, ");
    }
    else if(age <= 60 && age > 40)
    {
        printf("\n\nkay Invest kareya, ");
    }
    else if(age <= 40 && age > 20)
    {
        printf("\n\nShadi kari ke nahi, ");
    }
    else if(age <= 20 && age > 12)
    {
        printf("\n\n10/12 ma ketla marks aaveya, ");
    }
    else if(age <= 12 && age > 1)
    {
        printf("\n\nMoj kari lo, ");
    }
    else
    {
        printf("\n\nPlease enter your correct age.\n");
    }

    if(gender == 'F' || gender == 'f')
    {
        printf("ben.\n\n");
    }
    else if(gender == 'M' || gender == 'm')
    {
        printf("bhai.\n\n");
    }
    else
    {
        printf("Please write your gender perfect.\n\n");
    }

    return 0;
}
