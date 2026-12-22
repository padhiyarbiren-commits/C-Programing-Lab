
#include <stdio.h>

int main(void)
{
    char item_code;
    char member;
    int quantity;

    float rate = 0.0f;
    float subtotal;
    float discount_rate = 0.0f;
    float discount_amount;
    float member_discount = 0.0f;
    float taxable_amount;
    float gst;
    float grand_total;

    // Shop banner
    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("               AHMEDABAD                \n");
    printf("            Ph: 8200939694                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("========================================\n");

    // Task 3: Switch-case item selection
    printf("\nITEM MENU\n");
    printf("----------------------------------------\n");
    printf("A - Rice : Rs. 37.50\n");
    printf("B - Dal  : Rs. 60.35\n");
    printf("C - Oil  : Rs. 130.00\n");

    printf("\nEnter item code (A/B/C): ");
    scanf(" %c", &item_code);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    switch (item_code)
    {
        case 'A':
        case 'a':
            rate = 37.50f;
            printf("Selected Item: Rice\n");
            break;

        case 'B':
        case 'b':
            rate = 60.35f;
            printf("Selected Item: Dal\n");
            break;

        case 'C':
        case 'c':
            rate = 130.00f;
            printf("Selected Item: Oil\n");
            break;

        default:
            printf("\nInvalid item code\n");
            return 0;
    }

    // Calculate subtotal
    subtotal = quantity * rate;

    // Task 1: If-else-if discount ladder
    if (subtotal <= 200)
    {
        discount_rate = 0;
    }
    else if (subtotal <= 500)
    {
        discount_rate = 5;
    }
    else
    {
        discount_rate = 10;
    }

    discount_amount = subtotal * discount_rate / 100.0f;
    taxable_amount = subtotal - discount_amount;

    // Task 2: Nested if membership check
    printf("\nMember? (Y/N): ");
    scanf(" %c", &member);

    if (member == 'Y' || member == 'y')
    {
        if (subtotal > 300)
        {
            member_discount = 10.00f;
        }
    }
    else if (member == 'N' || member == 'n')
    {
        member_discount = 0;
    }
    else
    {
        printf("Invalid membership answer\n");
        return 0;
    }

    // Apply membership discount
    taxable_amount = taxable_amount - member_discount;

    // Apply GST after discounts
    gst = taxable_amount * 5 / 100.0f;
    grand_total = taxable_amount + gst;

    // Final bill
    printf("\n========================================\n");
    printf("             CUSTOMER BILL             \n");
    printf("========================================\n");

    printf("Item Code:          %c\n", item_code);
    printf("Quantity:           %d\n", quantity);
    printf("Rate:               Rs. %.2f\n", rate);
    printf("Subtotal:           Rs. %.2f\n", subtotal);

    printf("----------------------------------------\n");
    printf("Discount Rate:      %.0f%%\n", discount_rate);
    printf("Discount Amount:    Rs. %.2f\n", discount_amount);
    printf("Member Discount:    Rs. %.2f\n", member_discount);

    printf("----------------------------------------\n");
    printf("Taxable Amount:     Rs. %.2f\n", taxable_amount);
    printf("GST (5%%):           Rs. %.2f\n", gst);
    printf("Grand Total:        Rs. %.2f\n", grand_total);

    printf("========================================\n");
    printf("        Thank you, visit again!         \n");
    printf("========================================\n");

    return 0;
}
