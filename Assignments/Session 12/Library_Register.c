#include <stdio.h>
#include <string.h>

/* FUNCTION 1: SWAP TWO INTEGER VALUES USING POINTERS */
void swap_ints(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

/* FUNCTION 2: FIND THE MOST OVERDUE BOOK */
void find_most_overdue(int *days, int count, int *position)
{
    int i;

    *position = 0;

    for (i = 1; i < count; i++)
    {
        if (*(days + i) > *(days + *position))
        {
            *position = i;
        }
    }
}

int main()
{
    /* SESSION 10: STRING ARRAYS */
    char titles[8][30];
    char issued_to[8][30];

    char search_title[30];
    char member_name[30];

    int i, choice, found;

    /* SESSION 11: POINTER TASK VARIABLES */
    int fine_days[8] = {2, 5, 0, 3, 7, 1, 4, 6};
    int *p;
    int total_fine = 0;
    int books_issued = 5;
    int *ptr;
    int position;

    /* BOOK TITLES */
    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_Forest");
    strcpy(titles[2], "Blue_Horizon");
    strcpy(titles[3], "Golden_Dreams");
    strcpy(titles[4], "Digital_World");
    strcpy(titles[5], "Hidden_Treasure");
    strcpy(titles[6], "Magic_Mountain");
    strcpy(titles[7], "Future_Minds");

    /* INITIALIZE ISSUE RECORDS */
    for (i = 0; i < 8; i++)
    {
        issued_to[i][0] = '\0';
    }

    /* TASK 1: POINTER ARITHMETIC */
    printf("\n========== OVERDUE FINE CALCULATION ==========\n");

    p = fine_days;

    printf("Book No.     Overdue Days     Fine (Rs.)\n");
    printf("--------------------------------------------\n");

    for (i = 0; i < 8; i++)
    {
        printf("%d            %d                %d\n",
               i + 1, *(p + i), *(p + i) * 2);

        total_fine += *(p + i) * 2;
    }

    printf("--------------------------------------------\n");
    printf("Total overdue days: %d\n", total_fine / 2);
    printf("Total fine: Rs. %d\n", total_fine);

    /* TASK 2: POINTER DECLARATION AND DEREFERENCING */
    printf("\n========== POINTER DEMONSTRATION ==========\n");

    ptr = &books_issued;

    printf("Original value: %d\n", books_issued);
    printf("Address of books_issued: %p\n", (void *)ptr);
    printf("Value through pointer: %d\n", *ptr);

    *ptr = 6;

    printf("Value after pointer update: %d\n", books_issued);

    /* TASK 3: SWAP FIRST AND LAST ARRAY VALUES */
    printf("\n========== SWAP FIRST AND LAST VALUES ==========\n");

    printf("Before swapping:\n");

    for (i = 0; i < 8; i++)
    {
        printf("%d ", fine_days[i]);
    }

    printf("\n");

    swap_ints(&fine_days[0], &fine_days[7]);

    printf("After swapping:\n");

    for (i = 0; i < 8; i++)
    {
        printf("%d ", fine_days[i]);
    }

    printf("\n");

    /* TASK 4: FIND MOST OVERDUE BOOK */
    printf("\n========== MOST OVERDUE BOOK ==========\n");

    find_most_overdue(fine_days, 8, &position);

    printf("Book title: %s\n", titles[position]);
    printf("Overdue days: %d\n", fine_days[position]);

    /* SESSION 10: LIBRARY MENU */
    do
    {
        printf("\n====================================\n");
        printf("         LIBRARY REGISTER           \n");
        printf("====================================\n");

        printf("1. Display All Books\n");
        printf("2. Search Book\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Exit\n");

        printf("------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\n========== BOOK LIST ==========\n");

                for (i = 0; i < 8; i++)
                {
                    printf("%d. %-20s Length: %d\n",
                           i + 1, titles[i],
                           (int)strlen(titles[i]));
                }
                break;

            case 2:
                printf("\nEnter book title: ");
                scanf("%29s", search_title);

                found = -1;

                for (i = 0; i < 8; i++)
                {
                    if (strcmp(search_title, titles[i]) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                if (found != -1)
                    printf("Found on shelf %d\n", found + 1);
                else
                    printf("Not available\n");

                break;

            case 3:
                printf("\nEnter book title to issue: ");
                scanf("%29s", search_title);

                found = -1;

                for (i = 0; i < 8; i++)
                {
                    if (strcmp(search_title, titles[i]) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("Book not available!\n");
                }
                else if (strlen(issued_to[found]) == 0)
                {
                    printf("Enter member name: ");
                    scanf("%29s", member_name);

                    strcpy(issued_to[found], member_name);

                    printf("Issued to %s\n", issued_to[found]);
                }
                else
                {
                    printf("Already issued to %s\n",
                           issued_to[found]);
                }

                break;

            case 4:
                printf("\nEnter book title to return: ");
                scanf("%29s", search_title);

                found = -1;

                for (i = 0; i < 8; i++)
                {
                    if (strcmp(search_title, titles[i]) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("Book not available in library!\n");
                }
                else if (strlen(issued_to[found]) > 0)
                {
                    printf("Returned by %s\n", issued_to[found]);

                    strcpy(issued_to[found], "");

                    printf("Book returned successfully!\n");
                }
                else
                {
                    printf("This book is already available.\n");
                }

                printf("\n========== LIBRARY REGISTER ==========\n");
                printf("%-20s %-20s\n", "BOOK TITLE", "STATUS");
                printf("----------------------------------------------\n");

                for (i = 0; i < 8; i++)
                {
                    if (strlen(issued_to[i]) == 0)
                    {
                        printf("%-20s %-20s\n",
                               titles[i], "Available");
                    }
                    else
                    {
                        printf("%-20s %-20s\n",
                               titles[i], issued_to[i]);
                    }
                }

                break;

            case 5:
                printf("\nThank you for using Library Register!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}