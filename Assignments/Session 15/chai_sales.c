
#include <stdio.h>


int main()
{
    int sold[7][3] = {0};

    int price[3] = {10, 15, 12};

    int i, j;
    int choice, day;
    int revenue;
    int total = 0;
    int highest = 0;
    int best_day = 1;

    FILE *fp;

    /* Load old sales when program starts */

    fp = fopen("sales.txt", "r");

    if (fp == NULL)
    {
        printf("No old sales file found.\n");
    }
    else
    {
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 3; j++)
            {
                if (fscanf(fp, "%d", &sold[i][j]) != 1)
                {
                    break;
                }
            }
        }

        fclose(fp);

        printf("Previous sales loaded!\n");
    }

    /* Main menu */

    do
    {
        printf("\n========== CHAI SALES MENU ==========\n");
        printf("1. Add Day's Sales\n");
        printf("2. Weekly Report\n");
        printf("3. Save Sales\n");
        printf("4. Exit\n");
        printf("5. Show Bar Chart\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            /* TASK 1: ADD DAILY SALES */

            case 1:

                printf("Enter day number (1-7): ");
                scanf("%d", &day);

                if (day < 1 || day > 7)
                {
                    printf("Invalid day number!\n");
                }
                else
                {
                    printf("Enter Tea quantity: ");
                    scanf("%d", &sold[day - 1][0]);

                    printf("Enter Coffee quantity: ");
                    scanf("%d", &sold[day - 1][1]);

                    printf("Enter Samosa quantity: ");
                    scanf("%d", &sold[day - 1][2]);

                    printf("Daily sales added successfully!\n");
                }

                break;

            /* TASK 2: WEEKLY REPORT */

            case 2:

                total = 0;
                highest = -1;
                best_day = 1;

                printf("\n========== WEEKLY REPORT ==========\n");

                printf("Day  Tea  Coffee  Samosa  Revenue\n");

                for (i = 0; i < 7; i++)
                {
                    revenue = 0;

                    for (j = 0; j < 3; j++)
                    {
                        revenue = revenue + sold[i][j] * price[j];
                    }

                    printf("%d    %d    %d       %d       Rs. %d\n",
                           i + 1,
                           sold[i][0],
                           sold[i][1],
                           sold[i][2],
                           revenue);

                    total = total + revenue;

                    if (revenue > highest)
                    {
                        highest = revenue;
                        best_day = i + 1;
                    }
                }

                printf("\nWeekly Revenue: Rs. %d\n", total);
                printf("Best Day: Day %d\n", best_day);
                printf("Highest Revenue: Rs. %d\n", highest);

                break;

            /* TASK 3: SAVE SALES */

            case 3:

                fp = fopen("sales.txt", "w");

                if (fp == NULL)
                {
                    printf("File cannot be opened!\n");
                }
                else
                {
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            fprintf(fp, "%d ", sold[i][j]);
                        }

                        fprintf(fp, "\n");
                    }

                    fclose(fp);

                    printf("Sales saved successfully!\n");
                }

                break;

            /* EXIT PROGRAM */

            case 4:

                printf("Thank you!\n");

                break;

            /* TASK 4: BAR CHART */

            case 5:

                printf("\n========== DAILY SALES CHART ==========\n");

                for (i = 0; i < 7; i++)
                {
                    revenue = 0;

                    for (j = 0; j < 3; j++)
                    {
                        revenue = revenue + sold[i][j] * price[j];
                    }

                    printf("Day %d: ", i + 1);

                    for (j = 0; j < revenue / 20; j++)
                    {
                        printf("*");
                    }

                    printf(" Rs. %d\n", revenue);
                }

                break;

            default:

                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}

