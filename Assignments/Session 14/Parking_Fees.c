
/*
    File Name: parking_fee.c
    Purpose: Calculate vehicle parking fees.
    Date: 22/12/2026
*/

#include <stdio.h>

int main()
{
    // Declare variables
    char vehicle_type;
    int parked_hours;
    int parking_fee;

    // Get vehicle information
    printf("Enter vehicle type (Two[T]/Four[F] -Wheeler): ");
    scanf(" %c", &vehicle_type);

    printf("Enter parked hours: ");
    scanf("%d", &parked_hours);

    // Check parking hours
    if (parked_hours < 1)
    {
        printf("Invalid parking hours!\n");
    }

    // Calculate two-wheeler parking fee
    else if (vehicle_type == 'T' || vehicle_type == 't')
    {
        parking_fee = (parked_hours - 1) * 10;
        printf("Parking Fee: Rs. %d\n", parking_fee);
    }

    // Calculate four-wheeler parking fee
    else if (vehicle_type == 'F' || vehicle_type == 'f')
    {
        parking_fee = (parked_hours - 1) * 30;
        printf("Parking Fee: Rs. %d\n", parking_fee);
    }

    // Handle invalid vehicle type
    else
    {
        printf("Invalid vehicle type!\n");
    }

    return 0;
}
