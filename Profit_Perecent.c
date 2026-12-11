#include<stdio.h>

int main()
{
    float purchasePrice, sellingPrice;

    printf("\n\nEnter Purchase Price = ");
    scanf("%f", &purchasePrice);

    printf("Enter Selling Price more than Purchase Price = ");
    scanf("%f", &sellingPrice);

    printf("\nThe Profit Amount = %.2f", sellingPrice - purchasePrice);
    printf("\nThe Profit %% = %.2f %%", ((sellingPrice - purchasePrice)/purchasePrice) * 100);
    printf("\n\n");

    return 0;

}