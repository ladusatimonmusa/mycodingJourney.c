//PART 2: Kali's TechMart Digital Billing System
//Question 2: Electronics billing and discount calculation


#include <stdio.h>

int main()
{
    int choice, quantity;
    float price, total, discount, finalAmount;

    printf("================================\n");
    printf("     KALI'S TECHMART STORE\n");
    printf("================================\n");

    printf("\nAvailable Items:\n");
    printf("1. Smartphone - 150000 RWF\n");
    printf("2. Laptop     - 400000 RWF\n");
    printf("3. Smart TV   - 600000 RWF\n");

    printf("\nEnter item type (1-3): ");
    scanf("%d", &choice);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    // Determine item price
    if(choice == 1)
    {
        price = 150000;
    }
    else if(choice == 2)
    {
        price = 400000;
    }
    else if(choice == 3)
    {
        price = 600000;
    }
    else
    {
        printf("Invalid item selection!\n");
        return 1;
    }

    if(quantity <= 0)
    {
        printf("Invalid quantity!\n");
        return 1;
    }

    // Calculate total before discount
    total = price * quantity;

    // Calculate discount
    if(choice == 3 && quantity > 3)
    {
        discount = total * 0.15;
    }
    else if(choice == 3)
    {
        discount = total * 0.10;
    }
    else if(quantity > 3)
    {
        discount = total * 0.05;
    }
    else
    {
        discount = 0;
    }

    // Calculate final amount
    finalAmount = total - discount;

    // Display receipt
    printf("\n========== SALES RECEIPT ==========\n");

    if(choice == 1)
    {
        printf("Item purchased: Smartphone\n");
    }
    else if(choice == 2)
    {
        printf("Item purchased: Laptop\n");
    }
    else
    {
        printf("Item purchased: Smart TV\n");
    }

    printf("Quantity: %d\n", quantity);
    printf("Unit price: %.2f RWF\n", price);
    printf("Total before discount: %.2f RWF\n", total);
    printf("Discount applied: %.2f RWF\n", discount);
    printf("Final amount due: %.2f RWF\n", finalAmount);

    printf("===================================\n");

    return 0;
}

