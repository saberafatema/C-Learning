#include<stdio.h>

int main()
{
    float purchasePrice, sellPrice, profitAmount, lossAmount;

    printf("\n\nEnter Purchase Price = ");
    scanf("%f", &purchasePrice);

    printf("Enter Sell Price =  ");
    scanf("%f", &sellPrice);

    if(purchasePrice < sellPrice)
    {
        printf("\n\nPROFIT!\n");
        profitAmount = sellPrice - purchasePrice;
        
        printf("Profit Amount = %.2f\n", profitAmount);

        printf("Profit %% = %.2f\n\n", (profitAmount/purchasePrice) * 100);
    }
    else if(purchasePrice == sellPrice)
    {
        printf("\n\nNo PROFIT No LOSS!\n\n");
    }
    else
    {
        printf("\n\nLOSS!\n");
        
        lossAmount = purchasePrice - sellPrice;
        
        printf("Loss Amount = %.2f\n", lossAmount);

        printf("Loss %% = %.2f\n\n", (lossAmount / purchasePrice) * 100);

    }
    return 0;
}
