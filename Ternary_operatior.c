#include<stdio.h>

int main()
{
    int age;

    printf("\n\nEnter your age = ");
    scanf("%d", &age);

    age >= 18 ? printf("\n\nYou are Adult.\n\n") : printf("\n\nYou are not an adult.\n\n");

    return 0;
}