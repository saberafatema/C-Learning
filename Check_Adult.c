#include<stdio.h>

int main()
{
    int age;

    printf("\n\nEnter your age = ");
    scanf("%d", &age);

    if(age > 18){
        printf("\n\n");
        printf("Wow!!\n");
        printf("You are an Adult!!\n");
        printf("You can Drive\n");
        printf("You can Vote\n\n");
    }
    else{
        printf("\n\n");
        printf("Tu to Bachcha Hai Be!!\n\n");
    }
     return 0;
}