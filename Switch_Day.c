#include <stdio.h>

int main()
{
    int day;

    printf("\n\nEnter a Day number = ");
    scanf("%d", &day);

    switch (day)
    {
    case 1:
        printf("1 - Monday");
        break;
    case 2:
        printf("2 - Tuseday");
        break;
    case 3:
        printf("3 - Wednesday");
        break;
    case 4:
        printf("4 - Thursday");
        break;
    case 5:
        printf("5 - Friday");
        break;
    case 6:
        printf("6 - Saturday");
        break;
    case 7:
        printf("7 - Sunday");
        break;
    default:
        printf("Please enter Valid Day number!");
    }
    return 0;
}