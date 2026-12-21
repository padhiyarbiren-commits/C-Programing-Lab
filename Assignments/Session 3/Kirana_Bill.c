#include <stdio.h>

#define GST_PERCENT 5

int main()
{
    const float DELIVERY_CHARGE = 20.50;

    
    printf("========================================\n");
    printf("          SHREE KRISHNA KIRANA          \n");
    printf("               Ahmedabad                 \n");
    printf("            Ph: 8200939694                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("----------------------------------------\n");

   
    char item_code_1 = 'A';
    int item_quantity_1 = 2;
    float item_rate_1 = 50.50;

    char item_code_2 = 'B';
    int item_quantity_2 = 3;
    float item_rate_2 = 25.75;

    char item_code_3 = 'C';
    int item_quantity_3 = 1;
    float item_rate_3 = 100.00;

    printf("\nItem Code\tQuantity\tRate\n");
    printf("%c\t\t%d\t\t%.2f\n",
           item_code_1, item_quantity_1, item_rate_1);
    printf("%c\t\t%d\t\t%.2f\n",
           item_code_2, item_quantity_2, item_rate_2);
    printf("%c\t\t%d\t\t%.2f\n",
           item_code_3, item_quantity_3, item_rate_3);

    // Task 2: Float and double precision
    float shop_target_float = 1234567.89;
    double shop_target_double = 1234567.89;

    printf("\nShop Target (float): %.2f\n", shop_target_float);
    printf("Shop Target (double): %.2f\n", shop_target_double);

    // Task 3: Constants and literals
    printf("\nBill settings: GST = %d%%, Delivery = Rs. %.2f, "
           "Type = %c, Message = %s\n",
           GST_PERCENT, DELIVERY_CHARGE, 'R', "Thank you");

    // Task 4: Customer details
    int customer_id = 101;
    float loyalty_points = 250.5;
    char member_class = 'G';
    double discount_rate = 10.50;

    printf("\nCustomer Details\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty Points: %.1f\n", loyalty_points);
    printf("Member Class: %c\n", member_class);
    printf("Discount Rate: %.2f\n", discount_rate);

    printf("\n----------------------------------------\n\n");
    printf("Thank You, Visit Again\n");

    return 0;
}