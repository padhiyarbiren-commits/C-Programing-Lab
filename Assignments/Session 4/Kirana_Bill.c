#include <stdio.h>

#define GST_PERCENT 5

int main()
{
    // Item details
    int quantity1 = 2;
    int quantity2 = 1;
    int quantity3 = 3;

    float rate1 = 45.50;
    float rate2 = 120.00;
    float rate3 = 30.25;

    // Task 1: Calculate line totals
    float line_total1 = quantity1 * rate1;
    float line_total2 = quantity2 * rate2;
    float line_total3 = quantity3 * rate3;

    float subtotal = line_total1 + line_total2 + line_total3;

    float gst = subtotal * GST_PERCENT / 100.0;

    float grand_total = subtotal + gst;

    printf("========================================\n");
    printf("          SHREE KRISHNA KIRANA          \n");
    printf("               Ahmedabad                 \n");
    printf("            Ph: 8200939694              \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("----------------------------------------\n");

    printf("\nItem\t\tQty\tRate\tTotal\n");
    printf("Item A\t\t%d\t%.2f\t%.2f\n",
           quantity1, rate1, line_total1);
    printf("Item B\t\t%d\t%.2f\t%.2f\n",
           quantity2, rate2, line_total2);
    printf("Item C\t\t%d\t%.2f\t%.2f\n",
           quantity3, rate3, line_total3);

    printf("----------------------------------------\n");
    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("GST (%d%%): Rs. %.2f\n", GST_PERCENT, gst);
    printf("Grand Total: Rs. %.2f\n", grand_total);

    // Task 2: Change calculator
    int cash = 500;
    int whole_total = (int)grand_total;
    int change = cash - whole_total;

    int notes_100 = change / 100;
    int remaining = change % 100;

    int notes_50 = remaining / 50;
    remaining = remaining % 50;

    int coins_10 = remaining / 10;

    printf("\nChange Calculator\n");
    printf("Cash Paid: Rs. %d\n", cash);
    printf("Change: Rs. %d\n", change);
    printf("100 Rupee Notes: %d\n", notes_100);
    printf("50 Rupee Notes: %d\n", notes_50);
    printf("10 Rupee Coins: %d\n", coins_10);

    // Task 3: Logical operators
    printf("\nDelivery Flags\n");

    int free_delivery =
        subtotal > 250 || cash >= grand_total && quantity1 >= 3;

    int free_delivery_parentheses =
        (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("Free Delivery: %d\n", free_delivery);
    printf("Free Delivery with Parentheses: %d\n",
           free_delivery_parentheses);

    // Task 4: Increment and decrement
    int bill_no = 100;

    printf("\nBill Number\n");
    printf("%d\n", bill_no++);
    printf("%d\n", ++bill_no);

    int stock1 = 20;

    stock1 -= quantity1;
    printf("\nStock after subtraction: %d\n", stock1);

    stock1--;
    printf("Stock after decrement: %d\n", stock1);

    printf("\n----------------------------------------\n");
    printf("\nThank you, visit again\n");

    return 0;
}