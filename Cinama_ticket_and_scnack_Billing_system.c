#include <stdio.h>

int main()
{
    // Take user Inputs for 5 inputs.
    int age, noOfTickets;
    char seatType, showTime, combo;

    // Accept age from user.
    printf("\n\nEnter Your age = ");
    scanf("%d", &age);

    if (age < 0 || age > 100)
    {
        printf("\n\nPlease enter valid Age.\n\n");
        return 0;
    }

    // Accept Seat Type from user.
    printf("Enter Seat Type [S or G or P] = ");
    scanf(" %c", &seatType);

    if ((seatType != 'S' && seatType != 's') && (seatType != 'G' && seatType != 'g') && (seatType != 'P' && seatType != 'p'))
    {
        printf("\n\nPlease enter valid Seat Type.\n\n");
        return 0;
    }

    // Accept Show Time from user.
    printf("Enter Show Time [M or E] = ");
    scanf(" %c", &showTime);

    if ((showTime != 'M' && showTime != 'm') && (showTime != 'E' && showTime != 'e'))
    {
        printf("\n\nPlease enter valid Show Time.\n\n");
        return 0;
    }

    // Accept Number of seats.
    printf("Enter Number of Tickets [1 To 10] = ");
    scanf("%d", &noOfTickets);

    if (noOfTickets < 1 || noOfTickets > 10)
    {
        printf("\n\nPlease enter valid Number of Tickets.\n\n");
        return 0;
    }

    // Accept combo
    printf("Do you want Popcorn + Cold Drinks? [Y or N] = ");
    scanf(" %c", &combo);

    if ((combo != 'Y' && combo != 'y') && (combo != 'N' && combo != 'n'))
    {
        printf("\n\nPlease enter valid Input.\n\n");
        return 0;
    }

    // Calculate Base Ticket Cost
    int pricePerTicket;
    if (seatType == 'S' || seatType == 's')
    {
        pricePerTicket = 200;
    }
    if (seatType == 'G' || seatType == 'g')
    {
        pricePerTicket = 300;
    }
    if (seatType == 'P' || seatType == 'p')
    {
        pricePerTicket = 500;
    }

    // Apply Discount Logic (Only ONE Discount Applies)
    int discount, ticketTotal;
    ticketTotal = pricePerTicket * noOfTickets;

    if ((showTime == 'M' || showTime == 'm') && (noOfTickets >= 4))
    {
        discount = (ticketTotal * 20) / 100;
    }
    else if (age <= 12 || age >= 60)
    {
        discount = (ticketTotal * 15) / 100;
    }
    else if (noOfTickets >= 5)
    {
        discount = (ticketTotal * 10) / 100;
    }
    else
    {
        printf("\nNo offer apply!\n");
    }

    // Snack Combo & VIP Freebie Rule
    int snackCost = 0;
    if (combo == 'Y' || combo == 'y')
    {
        if ((seatType == 'P' || seatType == 'p') && noOfTickets >= 3)
        {
            snackCost = 0;
            printf("\nYour Snack Combo is Free!");
        }
        else
        {
            snackCost = 150;
        }
    }

    // Calculate Final Price
    int finalBill = ticketTotal - discount + snackCost;

    printf("\n---------- Bill Summary ---------\n");
    printf("Base Ticket Cost: %d \n", ticketTotal);
    printf("Discount Saved: (-)%d\n", discount);
    printf("Snack Combo Cost: %d \n", snackCost);
    printf("-------------------------------- \n");
    printf("Final Payable Amount: %d\n", finalBill);
    printf("-------------------------------- \n");

    if (finalBill >= 2000)
    {
        printf("Gold Member Badge unlocked!\n\n");
    }
    else if (finalBill >= 1000 && finalBill < 2000)
    {
        printf("Silver Member Badge unlocked!\n\n");
    }
    else
    {
        printf("Thank you for visiting! See you again.\n\n");
    }

    return 0;
}