#include<stdio.h>

int main()
{
    int age;

    printf("\n\nEnter your age = ");
    scanf("%d", &age);

    if(age >= 100)
    {
        printf("\n\nItna kaise jiye bhai!!😵\n\n");
    }
    else if(age >= 60 && age < 100)
    {
        printf("\n\nYou are a Senior citizen!\n\n");
    }
    else if(age >= 45 && age < 60)
    {
        printf("\n\nYou are Middle age!\n\n");
    }
    else if(age >= 18 && age < 45)
    {
        printf("\n\nYou are Adult and Young!\n\n");
    }
    else if(age >= 13 && age < 18)
    {
        printf("\n\nYou are Teenagers!\n\n");
    }
    else if(age >= 0 && age < 13)
    {
        printf("\n\nYou are a child!\n\n");
    }
    else
    {
        printf("\n\nplease give the positive age.\n\n");

    }

    return 0;
    
}