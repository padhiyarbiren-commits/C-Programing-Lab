
#include <stdio.h>

/* CONSTANTS */
#define MONTHS 12
#define HOUSEHOLDS 3

int main()
{
    /* TASK 1: 1D ARRAY */
    int units[MONTHS] = {
        120, 185, 320, 275,
        410, 295, 340, 150,
        380, 260, 305, 430
    };

    int i;
    int yearly_total = 0;
    float average;

    /* TASK 2: HIGHEST, LOWEST AND ABOVE 300 */
    int highest, lowest;
    int highest_month, lowest_month;
    int above_300 = 0;

    /* TASK 3: 2D ARRAY */
    int society[HOUSEHOLDS][MONTHS] = {
        {120, 150, 180, 210, 240, 270,
         300, 330, 360, 390, 420, 450},

        {100, 130, 160, 190, 220, 250,
         280, 310, 340, 370, 400, 430},

        {80, 110, 140, 170, 200, 230,
         260, 290, 320, 350, 380, 410}
    };

    int row, col;
    int row_total;
    int month_total;
    int highest_society_usage = 0;
    int highest_society_month = 0;

    /* TASK 1: MONTHLY ELECTRICITY READINGS */
    printf("\n========== ELECTRICITY UNITS ==========\n");

    printf("\nMonth\tUnits\n");
    printf("---------------------------------------\n");

    for (i = 0; i < MONTHS; i++)
    {
        printf("%d\t%d\n", i + 1, units[i]);

        yearly_total += units[i];
    }

    average = (float)yearly_total / MONTHS;

    printf("---------------------------------------\n");
    printf("Yearly Total: %d units\n", yearly_total);
    printf("Yearly Average: %.2f units\n", average);


    /* TASK 2: HIGHEST, LOWEST AND ABOVE 300 */
    highest = units[0];
    lowest = units[0];

    highest_month = 1;
    lowest_month = 1;

    for (i = 0; i < MONTHS; i++)
    {
        if (units[i] > highest)
        {
            highest = units[i];
            highest_month = i + 1;
        }

        if (units[i] < lowest)
        {
            lowest = units[i];
            lowest_month = i + 1;
        }

        if (units[i] > 300)
        {
            above_300++;
        }
    }

    printf("\n========== MONTHLY ANALYSIS ==========\n");

    printf("Highest: Month %d = %d units\n",
           highest_month, highest);

    printf("Lowest: Month %d = %d units\n",
           lowest_month, lowest);

    printf("Months above 300 units: %d\n", above_300);


    /* TASK 3: 2D ARRAY HOUSEHOLD TABLE */
    printf("\n========== SOCIETY ELECTRICITY TABLE ==========\n");

    printf("Household");

    for (col = 0; col < MONTHS; col++)
    {
        printf("\tM%d", col + 1);
    }

    printf("\tTotal\n");

    printf("-------------------------------------------------------------------------------------------------------------------------\n");

    for (row = 0; row < HOUSEHOLDS; row++)
    {
        row_total = 0;

        printf("House %d", row + 1);

        for (col = 0; col < MONTHS; col++)
        {
            printf("\t%d", society[row][col]);

            row_total += society[row][col];
        }

        printf("\t%d\n", row_total);
    }


    /* TASK 4: MONTHLY SOCIETY TOTALS */
    printf("\n========== SOCIETY MONTHLY TOTALS ==========\n");

    printf("Month\tTotal Units\n");
    printf("---------------------------------------\n");

    for (col = 0; col < MONTHS; col++)
    {
        month_total = 0;

        for (row = 0; row < HOUSEHOLDS; row++)
        {
            month_total += society[row][col];
        }

        printf("%d\t%d\n", col + 1, month_total);

        if (month_total > highest_society_usage)
        {
            highest_society_usage = month_total;
            highest_society_month = col + 1;
        }
    }

    /*
       Manual checking:
       Month 1 = 120 + 100 + 80 = 300
       Month 2 = 150 + 130 + 110 = 390

       Month 12 = 450 + 430 + 410 = 1290
    */

    printf("---------------------------------------\n");

    printf("Highest Society Usage: Month %d\n",
           highest_society_month);

    printf("Highest Total Units: %d\n",
           highest_society_usage);

    printf("\n========== PROGRAM COMPLETED ==========\n");

    return 0;
}
