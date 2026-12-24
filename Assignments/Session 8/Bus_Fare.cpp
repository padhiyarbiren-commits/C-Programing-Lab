
#include <stdio.h>

// Function declarations
int fare_for(int stops);
void show_fare_chart(void);
void count_passengers(void);
void daily_collection(void);
void show_seat_map(void);
void show_fare_ladder(void);
void print_ticket_border(void);
int highest_of_three(int a, int b, int c);

int main()
{
    int choice;

    do
    {
        printf("\n===== BUS FARE MENU =====\n");
        printf("1. Fare Chart\n");
        printf("2. Count Passengers\n");
        printf("3. Exit\n");
        printf("4. Daily Collection\n");
        printf("5. Bus Seat Map\n");
        printf("6. Fare Ladder\n");
        printf("7. Ticket Border\n");
        printf("8. Highest of Three Fares\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                show_fare_chart();
                break;

            case 2:
                count_passengers();
                break;

            case 3:
                printf("Thank you!\n");
                break;

            case 4:
                daily_collection();
                break;

            case 5:
                show_seat_map();
                break;

            case 6:
                show_fare_ladder();
                break;

            case 7:
                print_ticket_border();
                break;

            case 8:
            {
                int a, b, c;

                printf("Enter three fares: ");
                scanf("%d %d %d", &a, &b, &c);

                printf("Highest fare = %d\n",
                       highest_of_three(a, b, c));
                break;
            }

            default:
                printf("Try again\n");
        }

    } while(choice != 3);

    return 0;
}

// Function definitions

int fare_for(int stops)
{
    return 10 + (stops - 1) * 4;
}

void show_fare_chart(void)
{
    int stops;

    printf("\nStops\tFare\n");

    for(stops = 1; stops <= 20; stops++)
    {
        printf("%d\t%d\n", stops, fare_for(stops));
    }
}

void count_passengers(void)
{
    int passengers, total = 0;

    printf("Enter passengers (0 to stop): ");
    scanf("%d", &passengers);

    while(passengers != 0)
    {
        total = total + passengers;

        printf("Enter passengers (0 to stop): ");
        scanf("%d", &passengers);
    }

    printf("Total passengers = %d\n", total);
}

void daily_collection(void)
{
    int n, i, fare, total = 0;

    printf("Enter number of tickets: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("Enter fare %d: ", i);
        scanf("%d", &fare);

        total = total + fare;
    }

    printf("Daily collection = %d\n", total);
}

void show_seat_map(void)
{
    int row, col;

    for(row = 1; row <= 10; row++)
    {
        for(col = 0; col < 4; col++)
        {
            if((row == 1 && col == 1) ||
               (row == 3 && col == 2) ||
               (row == 5 && col == 0) ||
               (row == 10 && col == 3))
            {
                printf("XX");
            }
            else
            {
                printf("%d%c", row, 'A' + col);
            }

            if(col == 1)
                printf("    ");
            else
                printf("  ");
        }

        printf("\n");
    }
}

void show_fare_ladder(void)
{
    int row, col;

    for(row = 1; row <= 6; row++)
    {
        for(col = 1; col <= row; col++)
        {
            printf("%d ", fare_for(col));
        }

        printf("\n");
    }
}

void print_ticket_border(void)
{
    int row, col;

    for(row = 1; row <= 5; row++)
    {
        for(col = 1; col <= 24; col++)
        {
            if(row == 1 || row == 5 ||
               col == 1 || col == 24)
            {
                printf("#");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }
}

int highest_of_three(int a, int b, int c)
{
    if(a >= b && a >= c)
        return a;

    if(b >= a && b >= c)
        return b;

    return c;
}
