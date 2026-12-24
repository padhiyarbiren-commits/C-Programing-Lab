
#include <stdio.h>
#include <string.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Book
{
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

/* SAVE BOOK REGISTER */
void save_register(struct Book books[])
{
    FILE *fp;
    int i;

    fp = fopen("library.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return;
    }

    for (i = 0; i < 8; i++)
    {
        if (strlen(books[i].member) == 0)
        {
            fprintf(fp, "%d %s - %d %d %d\n",
                books[i].id,
                books[i].title,
                books[i].issue_date.day,
                books[i].issue_date.month,
                books[i].issue_date.year);
        }
        else
        {
            fprintf(fp, "%d %s %s %d %d %d\n",
                books[i].id,
                books[i].title,
                books[i].member,
                books[i].issue_date.day,
                books[i].issue_date.month,
                books[i].issue_date.year);
        }
    }

    fclose(fp);

    printf("Register saved!\n");
}

/* LOAD BOOK REGISTER */
void load_register(struct Book books[])
{
    FILE *fp;
    int i;

    fp = fopen("library.txt", "r");

    if (fp == NULL)
    {
        printf("No old file found. Default register loaded.\n");
        return;
    }

    for (i = 0; i < 8; i++)
    {
        if (fscanf(fp, "%d %29s %29s %d %d %d",
            &books[i].id,
            books[i].title,
            books[i].member,
            &books[i].issue_date.day,
            &books[i].issue_date.month,
            &books[i].issue_date.year) != 6)
        {
            break;
        }

        if (strcmp(books[i].member, "-") == 0)
        {
            strcpy(books[i].member, "");
        }
    }

    fclose(fp);

    printf("Register loaded!\n");
}

/* SAVE ISSUE AND RETURN HISTORY */
void save_log(char action[], int id, int day, int month, int year)
{
    FILE *fp;

    fp = fopen("library_log.txt", "a");

    if (fp == NULL)
    {
        printf("Log file cannot be opened!\n");
        return;
    }

    fprintf(fp, "%s %d %02d/%02d/%04d\n",
        action, id, day, month, year);

    fclose(fp);
}

int main()
{
    int i, choice, id, found;
    int day, month, year;

    struct Book books[8] =
    {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Silent_Forest", "", {0, 0, 0}},
        {103, "Blue_Horizon", "", {0, 0, 0}},
        {104, "Golden_Dreams", "", {0, 0, 0}},
        {105, "Digital_World", "", {0, 0, 0}},
        {106, "Hidden_Treasure", "", {0, 0, 0}},
        {107, "Magic_Mountain", "", {0, 0, 0}},
        {108, "Future_Minds", "", {0, 0, 0}}
    };

    /* LOAD FILE AT START */
    load_register(books);

    do
    {
        printf("\n========== LIBRARY MENU ==========\n");
        printf("1. Issue Book\n");
        printf("2. Return Book\n");
        printf("3. Show Register\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter Book ID: ");
            scanf("%d", &id);

            found = -1;

            for (i = 0; i < 8; i++)
            {
                if (books[i].id == id)
                {
                    found = i;
                    break;
                }
            }

            if (found == -1)
            {
                printf("Book not found!\n");
            }
            else if (strlen(books[found].member) > 0)
            {
                printf("Book already issued!\n");
            }
            else
            {
                printf("Enter member name: ");
                scanf("%29s", books[found].member);

                printf("Enter issue date (DD MM YYYY): ");
                scanf("%d %d %d", &day, &month, &year);

                books[found].issue_date.day = day;
                books[found].issue_date.month = month;
                books[found].issue_date.year = year;

                save_log("ISSUED", id, day, month, year);

                printf("Book issued successfully!\n");
            }
        }
        else if (choice == 2)
        {
            printf("Enter Book ID: ");
            scanf("%d", &id);

            found = -1;

            for (i = 0; i < 8; i++)
            {
                if (books[i].id == id)
                {
                    found = i;
                    break;
                }
            }

            if (found == -1)
            {
                printf("Book not found!\n");
            }
            else if (strlen(books[found].member) == 0)
            {
                printf("Book is already available!\n");
            }
            else
            {
                printf("Enter return date (DD MM YYYY): ");
                scanf("%d %d %d", &day, &month, &year);

                printf("Book returned by %s\n", books[found].member);

                strcpy(books[found].member, "");

                books[found].issue_date.day = 0;
                books[found].issue_date.month = 0;
                books[found].issue_date.year = 0;

                save_log("RETURNED", id, day, month, year);

                printf("Book returned successfully!\n");
            }
        }
        else if (choice == 3)
        {
            printf("\n========== BOOK REGISTER ==========\n");
            printf("ID   TITLE                STATUS\n");

            for (i = 0; i < 8; i++)
            {
                printf("%d   %-20s ", books[i].id, books[i].title);

                if (strlen(books[i].member) == 0)
                {
                    printf("Available\n");
                }
                else
                {
                    printf("Issued to %s\n", books[i].member);
                }
            }
        }
        else if (choice == 4)
        {
            save_register(books);
            printf("Thank you!\n");
        }
        else
        {
            printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
