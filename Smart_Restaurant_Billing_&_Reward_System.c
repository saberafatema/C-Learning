#include <stdio.h>

int main()
{
    // 1. Declare input variables (age, noOfPlates, mealType, diningTime, dessert)
    int age, noOfPlates;
    char mealType, diningTime, combo;

    // 2. Ask and validate Age (1 to 100)
    printf("\n\nEnter your age = ");
    scanf("%d", &age);
    if (age < 1 || age > 100)
    {
        printf("\n\nPlease enter valid Age.\n\n");
        return 1;
    }

    // 3. Ask and validate Meal Type (V/v, N/n, C/c)
    printf("Enter Meal Type [V or N or C] = ");
    scanf(" %c", &mealType);
    if ((mealType != 'V' && mealType != 'v') && (mealType != 'N' && mealType != 'n') && (mealType != 'C' && mealType != 'c'))
    {
        printf("\n\nPlease enter valid Meal Type.\n\n");
        return 1;
    }

    // 4. Ask and validate Dining Time (L/l, D/d)
    printf("Enter Dining Time [L or D] = ");
    scanf(" %c", &diningTime);
    if ((diningTime != 'L' && diningTime != 'l') && (diningTime != 'D' && diningTime != 'd'))
    {
        printf("\n\nPlease enter valid Dining Time.\n\n");
        return 1;
    }

    // 5. Ask and validate Number of Plates (1 to 15)
    printf("Enter Number of Plates [1 To 15] = ");
    scanf("%d", &noOfPlates);

    if (noOfPlates < 1 || noOfPlates > 15)
    {
        printf("\n\nPlease enter valid Number of Plates.\n\n");
        return 1;
    }

    // 6. Ask and validate Dessert Combo (Y/y, N/n)
    printf("Do you want Dessert + Cold Drinks? [Y or N] = ");
    scanf(" %c", &combo);

    if ((combo != 'Y' && combo != 'y') && (combo != 'N' && combo != 'n'))
    {
        printf("\n\nPlease enter valid Input.\n\n");
        return 1;
    }
    // 7. Set pricePerPlate using if...else if...else and calculate foodTotal
    int pricePerPlate;
    if (mealType == 'V' || mealType == 'v')
    {
        pricePerPlate = 150;
    }
    else if (mealType == 'N' || mealType == 'n')
    {
        pricePerPlate = 250;
    }
    else
    {
        pricePerPlate = 400;
    }

    // 8. Declare int discount = 0; and apply the 3 discount rules
    int discount = 0, foodTotal;
    foodTotal = pricePerPlate * noOfPlates;

    if ((diningTime == 'L' || diningTime == 'l') && (noOfPlates >= 4))
    {
        discount = (foodTotal * 20) / 100;
    }
    else if (age <= 12 || age >= 60)
    {
        discount = (foodTotal * 15) / 100;
    }
    else if (noOfPlates >= 6)
    {
        discount = (foodTotal * 10) / 100;
    }
    else
    {
        printf("\nNo Offer Applied!\n");
    }

    // 9. Declare int dessertCost = 0; and apply the nested if for Freebie rule
    int dessertCost = 0;

    if (combo == 'Y' || combo == 'y')
    {
        if ((mealType == 'C' || mealType == 'c') && noOfPlates >= 3)
        {
            dessertCost = 0;
            printf("\nYour Desert Combo is Free!");
        }
        else
        {
            dessertCost = 100;
        }
    }

    // 10. Calculate finalBill and print the Bill Summary
    int finalBill = foodTotal - discount + dessertCost;

    printf("\n---------- Bill Summary ---------\n");
    printf("Base Food Cost: %d \n", foodTotal);
    printf("Discount Saved: (-)%d\n", discount);
    printf("Dessert Combo Cost: %d \n", dessertCost);
    printf("-------------------------------- \n");
    printf("Final Payable Amount: %d\n", finalBill);
    printf("-------------------------------- \n");

    // 11. Print Reward Message based on finalBill
    if (finalBill >= 2500)
    {
        printf("Free Home Delivery Coupon Unlocked!\n\n");
    }
    else if (finalBill >= 1000)
    {
        printf("10%% Cashback Coupon Unlocked!\n\n");
    }
    else
    {
        printf("Thank you for dining with us!\n\n");
    }
    return 0;
}