# include<stdio.h>

int main()
{
    int age;

    printf("Enter your age = ");
    scanf("%d", &age);
    age = age + 7;
    printf("Your age after 7 years = %d \n\n", age);
    age = age - 14;
    printf("Your age before 7 years = %d", age);
    return 0;

}