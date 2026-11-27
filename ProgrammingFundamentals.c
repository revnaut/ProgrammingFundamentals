#include <stdio.h>

/* ------------------------------------------------------------
   Restaurant Bill Calculator
   - Shows a menu with prices and stock
   - Customer chooses items and quantities
   - Program prints a receipt with discount and tax
   ------------------------------------------------------------ */

/* Function to show the menu on the screen */
void showMenu(char foodName[10][20], double foodPrice[10], int foodStock[10])
{
    printf("\n> 0. Checkout / Finish Order\n\n");

    /* Title of the menu */
    printf("\t\t========== RESTAURANT MENU ==========\n\n");

    /* Headings */
    printf("\t\tNo.   Food Name        Price    In Stock\n");
    printf("\t\t-------------------------------------\n");

    /* Item 1 */
    printf("\t\t1     %-16s %-8.2f %d\n", foodName[0], foodPrice[0], foodStock[0]);

    /* Item 2 */
    printf("\t\t2     %-16s %-8.2f %d\n", foodName[1], foodPrice[1], foodStock[1]);

    /* Item 3 */
    printf("\t\t3     %-16s %-8.2f %d\n", foodName[2], foodPrice[2], foodStock[2]);

    /* Item 4 */
    printf("\t\t4     %-16s %-8.2f %d\n", foodName[3], foodPrice[3], foodStock[3]);

    /* Item 5 */
    printf("\t\t5     %-16s %-8.2f %d\n", foodName[4], foodPrice[4], foodStock[4]);

    /* Item 6 */
    printf("\t\t6     %-16s %-8.2f %d\n", foodName[5], foodPrice[5], foodStock[5]);

    /* Item 7 */
    printf("\t\t7     %-16s %-8.2f %d\n", foodName[6], foodPrice[6], foodStock[6]);

    /* Item 8 */
    printf("\t\t8     %-16s %-8.2f %d\n", foodName[7], foodPrice[7], foodStock[7]);

    /* Item 9 */
    printf("\t\t9     %-16s %-8.2f %d\n", foodName[8], foodPrice[8], foodStock[8]);

    /* Item 10 */
    printf("\t\t10    %-16s %-8.2f %d\n", foodName[9], foodPrice[9], foodStock[9]);

    printf("\t\t-------------------------------------\n");
}

/* Function to print the receipt at the end of the order */
void showReceipt(char foodName[10][20], double foodPrice[10], int boughtQty[10],
                 double subtotal, double discount, double tax, double total)
{
    int i;

    printf("\n\t\t========== RECEIPT ==========\n");

    /* Print only the items the customer bought */
    for (i = 0; i < 10; i++)
    {
        if (boughtQty[i] > 0)
        {
            printf("\t\t%-14s x%-3d %8.2f\n", foodName[i], boughtQty[i], foodPrice[i] * boughtQty[i]);
        }
    }

    printf("\t\t-----------------------------\n");

    /* Subtotal */
    printf("\t\tSubtotal:        %10.2f\n", subtotal);

    /* Discount is only shown if the customer got one */
    if (discount > 0)
    {
        printf("\t\tDiscount (10%%):  -%9.2f\n", discount);
    }

    /* Tax and final total */
    printf("\t\tTax (5%%):        %10.2f\n", tax);
    printf("\t\tTOTAL TO PAY:    %10.2f\n", total);
    printf("\t\t=============================\n");
    printf("\t\tThank you for your order!\n");
}

int main()
{
    /* ---------- Food information ---------- */

    /* Names of the 10 foods */
    char foodName[10][20];

    /* Price of each food */
    double foodPrice[10];

    /* How many of each food are in stock */
    int foodStock[10];

    /* How many of each food the customer has ordered */
    int boughtQty[10];

    /* Food 1 */
    sprintf(foodName[0], "Burger");
    foodPrice[0] = 12.00;
    foodStock[0] = 23;

    /* Food 2 */
    sprintf(foodName[1], "Pizza");
    foodPrice[1] = 20.00;
    foodStock[1] = 13;

    /* Food 3 */
    sprintf(foodName[2], "Hot Cake");
    foodPrice[2] = 1.23;
    foodStock[2] = 8;

    /* Food 4 */
    sprintf(foodName[3], "Coffee");
    foodPrice[3] = 2.23;
    foodStock[3] = 46;

    /* Food 5 */
    sprintf(foodName[4], "Sandwich");
    foodPrice[4] = 5.23;
    foodStock[4] = 34;

    /* Food 6 */
    sprintf(foodName[5], "Grill");
    foodPrice[5] = 20.29;
    foodStock[5] = 7;

    /* Food 7 */
    sprintf(foodName[6], "Naan-Bread");
    foodPrice[6] = 12.13;
    foodStock[6] = 121;

    /* Food 8 */
    sprintf(foodName[7], "Cold Drinks");
    foodPrice[7] = 1.13;
    foodStock[7] = 73;

    /* Food 9 */
    sprintf(foodName[8], "Pasta");
    foodPrice[8] = 15.50;
    foodStock[8] = 19;

    /* Food 10 */
    sprintf(foodName[9], "French Fries");
    foodPrice[9] = 6.00;
    foodStock[9] = 55;

    /* ---------- Other variables ---------- */
    int choice;
    int quantity;
    int i;
    int readOk;
    double subtotal = 0;
    double discount = 0;
    double tax = 0;
    double total = 0;

    /* Start with nothing ordered */
    for (i = 0; i < 10; i++)
    {
        boughtQty[i] = 0;
    }

    /* ---------- Ordering loop ---------- */
    while (1)
    {
        /* Show the menu every time */
        showMenu(foodName, foodPrice, foodStock);

        /* Ask which food the customer wants */
        printf("\n\t\t    Place Your Order: ");
        readOk = scanf("%d", &choice);

        /* If the customer typed letters instead of a number */
        if (readOk != 1)
        {
            while (getchar() != '\n')
            {
                /* clear the wrong input */
            }
            printf("\t\t    Invalid input. Please enter a number.\n");
            continue;
        }

        /* 0 means the customer is finished */
        if (choice == 0)
        {
            break;
        }

        /* Check the food number is on the menu */
        if (choice < 1 || choice > 10)
        {
            printf("\t\t    That item is not on the menu. Try again.\n");
            continue;
        }

        /* Ask how many the customer wants */
        printf("\t\t    Quantity: ");
        readOk = scanf("%d", &quantity);

        /* If the customer typed letters instead of a number */
        if (readOk != 1)
        {
            while (getchar() != '\n')
            {
                /* clear the wrong input */
            }
            printf("\t\t    Invalid quantity. Please enter a positive number.\n");
            continue;
        }

        /* Quantity must be more than 0 */
        if (quantity <= 0)
        {
            printf("\t\t    Invalid quantity. Please enter a positive number.\n");
            continue;
        }

        /* Check there is enough stock */
        if (quantity > foodStock[choice - 1])
        {
            printf("\t\t    Sorry, only %d %s left in stock.\n", foodStock[choice - 1], foodName[choice - 1]);
            continue;
        }

        /* Take the food out of stock */
        foodStock[choice - 1] = foodStock[choice - 1] - quantity;

        /* Remember how many the customer bought */
        boughtQty[choice - 1] = boughtQty[choice - 1] + quantity;

        /* Add the cost to the subtotal */
        subtotal = subtotal + (foodPrice[choice - 1] * quantity);

        printf("\t\t    Added %d x %s\n", quantity, foodName[choice - 1]);
    }

    /* ---------- Work out the bill ---------- */

    /* If nothing was ordered, there is no bill */
    if (subtotal == 0)
    {
        printf("\n\t\t    No items ordered. Goodbye!\n");
        return 0;
    }

    /* 10% discount if the subtotal is over 100 */
    if (subtotal > 100)
    {
        discount = subtotal * 0.10;
    }

    /* 5% tax on the price after the discount */
    tax = (subtotal - discount) * 0.05;

    /* Final amount to pay */
    total = subtotal - discount + tax;

    /* ---------- Print the receipt ---------- */
    showReceipt(foodName, foodPrice, boughtQty, subtotal, discount, tax, total);


    return 0;
}
