
#include <stdio.h>
#include <string.h>

int main()
{
    /* TASK 1: STORE EIGHT BOOK TITLES */
    char titles[8][30];
    char issued_to[8][30];

    char search_title[30];
    char member_name[30];

    int i, choice, found;

    /* Initialize book titles using strcpy() */
    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_Forest");
    strcpy(titles[2], "Blue_Horizon");
    strcpy(titles[3], "Golden_Dreams");
    strcpy(titles[4], "Digital_World");
    strcpy(titles[5], "Hidden_Treasure");
    strcpy(titles[6], "Magic_Mountain");
    strcpy(titles[7], "Future_Minds");

    /* Initialize all issue records as empty */
    for (i = 0; i < 8; i++)
    {
        issued_to[i][0] = '\0';
    }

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
            /* TASK 1: DISPLAY BOOKS AND LENGTH */
            case 1:
                printf("\n========== BOOK LIST ==========\n");

                for (i = 0; i < 8; i++)
                {
                    printf("%d. %-20s Length: %d\n",
                           i + 1, titles[i],
                           (int)strlen(titles[i]));
                }
                break;

            /* TASK 2: SEARCH BOOK */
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
                {
                    printf("Found on shelf %d\n", found + 1);
                }
                else
                {
                    printf("Not available\n");
                }
                break;

            /* TASK 3: ISSUE BOOK */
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
                else
                {
                    if (strlen(issued_to[found]) == 0)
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
                }
                break;

            /* TASK 4: RETURN BOOK */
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
                else
                {
                    if (strlen(issued_to[found]) > 0)
                    {
                        printf("Returned by %s\n",
                               issued_to[found]);

                        strcpy(issued_to[found], "");

                        printf("Book returned successfully!\n");
                    }
                    else
                    {
                        printf("This book is already available.\n");
                    }
                }

                /* Display complete register */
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
