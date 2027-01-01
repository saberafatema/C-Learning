#include <stdio.h>

int main()
{
    // 1. Declare input variables (age, distance, cabType, rideTime, priorityPickup)
    int age, distance;
    char cabType, rideTime, priorityPickup;

    // 2. Ask and validate Age (1 to 100) -> return 1; if invalid
    printf("\n\nEnter Passenger Age = ");
    scanf("%d", &age);
    if (age < 1 || age > 100)
    {
        printf("\n\nPlease Enter Valid Age!\n\n");
        return 1;
    }

    // 3. Ask and validate Cab Type (M/m, S/s, X/x) -> return 1; if invalid
    printf("Enter your Cab Type [S or M or X] = ");
    scanf(" %c", &cabType);
    if ((cabType != 'S' && cabType != 's') && (cabType != 'M' && cabType != 'm') && (cabType != 'X' && cabType != 'x'))
    {
        printf("\n\nPlease Enter Valid Cab Type!\n\n");
        return 1;
    }

    // 4. Ask and validate Ride Time (P/p, N/n) -> return 1; if invalid
    printf("Enter Your Ride Time [P or N] = ");
    scanf(" %c", &rideTime);
    if ((rideTime != 'P' && rideTime != 'p') && (rideTime != 'N' && rideTime != 'n'))
    {
        printf("\n\nPlease Enter Valid Ride Time!\n\n");
        return 1;
    }

    // 5. Ask and validate Distance (1 to 100 km) -> return 1; if invalid
    printf("Enter your Distance to Travel [1 to 100 km] = ");
    scanf("%d", &distance);
    if (distance < 1 || distance > 100)
    {
        printf("\n\nPlease Enter Valid Distance to Travel!\n\n");
        return 1;
    }

    // 6. Ask and validate Priority Pickup (Y/y, N/n) -> return 1; if invalid
    printf("Want Priority Pickup? [Y or N] = ");
    scanf(" %c", &priorityPickup);
    if ((priorityPickup != 'Y' && priorityPickup != 'y') && (priorityPickup != 'N' && priorityPickup != 'n'))
    {
        printf("\n\nPlease Enter Valid Input!\n\n");
        return 1;
    }

    // 7. Set ratePerKm using if...else if...else and calculate baseFare
    int ratePerKm;

    if (cabType == 'M' || cabType == 'm')
    {
        ratePerKm = 10;
    }
    else if (cabType == 'S' || cabType == 's')
    {
        ratePerKm = 15;
    }
    else
    {
        ratePerKm = 25;
    }

    // 8. Declare int discount = 0, surgeFee = 0; and apply Step 3 rules
    int discount = 0, surgeFee = 0;
    int baseFare = ratePerKm * distance;

    if ((rideTime == 'P' || rideTime == 'p') && (distance <= 10))
    {
        surgeFee = (baseFare * 20) / 100;
    }
    else if (age <= 18 || age >= 60)
    {
        discount = (baseFare * 15) / 100;
    }
    else if (distance >= 30)
    {
        discount = (baseFare * 10) / 100;
    }
    else
    {
        printf("\nStandard fare applied! No surge or discount.\n");
    }

    // 9. Declare int pickupFee = 0; and apply nested if for Priority Pickup Freebie
    int pickupFee = 0;
    if (priorityPickup == 'y' || priorityPickup == 'Y')
    {
        if ((cabType == 'X' || cabType == 'x') && (distance >= 20))
        {
            pickupFee = 0;
            printf("\nPriority Pickup is FREE for your SUV ride!");
        }
        else
        {
            pickupFee = 50;
        }
    }
    // 10. Calculate finalFare and print the Ride Receipt
    int finalFare = baseFare + surgeFee - discount + pickupFee;

    printf("\n---------- Bill Summary ---------\n");
    printf("Base Ride Fare: %d \n", baseFare);
    printf("Peak Surge Fee (+): %d \n", surgeFee);
    printf("Discount Saved: (-)%d\n", discount);
    printf("Priority Pickup Fee: (+)%d\n", pickupFee);
    printf("-------------------------------- \n");
    printf("Final Payable Amount: %d\n", finalFare);
    printf("-------------------------------- \n");

    // 11. Print Reward Message based on finalFare
    if (finalFare >= 500)
    {
        printf("\n\nFree Next Ride Coupon (up to 100) Unlocked!\n\n");
    }
    else if (finalFare >= 200)
    {
        printf("\n\n10%% Cashback added to your Wallet!\n\n");
    }
    else
    {
        printf("\n\nThank you for riding with us! Rate your driver.\n\n");
    }

    return 0;
}