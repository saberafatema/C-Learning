#include<stdio.h>

int main()
{
    float marks;

    printf("\n\nEnter Your Marks = ");
    scanf("%f", &marks);

    if(marks <= 35)
    {
        printf("\nALAS!!\nYou are FAIL.\n");
        printf("Agli Baar Aur Mehnat Karna.\n");
    }
    else
    {
        printf("\nWow! \nYou are PASS! \nCONGRATULATIONS!\n");
    }
    printf("Thank You!\n\n");

    return 0;
}