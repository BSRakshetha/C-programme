#include <stdio.h>
#include <conio.h>
#include <string.h>

int main()
{
    char title[50], author[50], line[100];
    int ch, i, dayslate, num;
    float fine;
    FILE *fp;
    //clrscr();

    while (1)
    {
        printf("\n1. Add Books\n2. View Books\n3. Calculate Fine\n4. Exit\n");
        printf("Enter choice : ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
        {
            printf("\nHow many Books : ");
            scanf("%d", &num);
            fp = fopen("library.txt", "a");
            for (i = 0; i < num; i++)
            {
                printf("Enter Book%d Title  : ", i + 1);
                scanf("%s", title);
                printf("Enter Book%d Author : ", i + 1);
                scanf("%s", author);
                fprintf(fp, "%s\t\t%s\n", title, author);
            }
            fclose(fp);
            printf("\nBook(s) added successfully!\n");
            break;
        }
        case 2:
        {
            fp = fopen("library.txt", "r");
            printf("\n--------Library Catalog--------\n");
            printf("BOOKS--------------------AUTHOR");
            printf("\n-------------------------------\n");
            while (fgets(line, sizeof(line), fp) != NULL)
            {
                printf("%s", line);
            }
            fclose(fp);
            break;
        }
        case 3:
        {
            printf("\nEnter number of days book is overdue : ");
            scanf("%d", &dayslate);
            if (dayslate <= 0)
                fine = 0;
            else if (dayslate <= 5)
                fine = dayslate * 2.0;
            else
                fine = 10 + (dayslate - 5) * 5.0;
            printf("Fine to be paid : Rs. %.2f\n", fine);
            fp = fopen("fines.txt", "a");
            fprintf(fp, "Overdue: %d days | Fine: Rs.%.2f\n", dayslate, fine);
            fclose(fp);
            break;
        }
        case 4:
        {
            return 0;
        }
        default:
        {
            printf("Invalid choice!\n");
        }
        }
    }
}

/*
output

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 1

How many Books : 3
Enter Book1 Title  : Thiruppavai
Enter Book1 Author : Andal
Enter Book2 Title  : Ramayana
Enter Book2 Author : Valmiki
Enter Book3 Title  : Thevaram
Enter Book3 Author : Appar

Book(s) added successfully!

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 2

--------Library Catalog--------
BOOKS--------------------AUTHOR
-------------------------------
Thiruppavai             Andal
Ramayana                Valmiki
Thevaram                Appar

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 1

How many Books : 2
Enter Book1 Title  : Shiv_Purana
Enter Book1 Author : Ved_Vyasa
Enter Book2 Title  : Thirukkural
Enter Book2 Author : Thiruvalluvar

Book(s) added successfully!

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 3

Enter number of days book is overdue : 7
Fine to be paid : Rs. 20.00

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 2

--------Library Catalog--------
BOOKS--------------------AUTHOR
-------------------------------
Thiruppavai             Andal
Ramayana                Valmiki
Thevaram                Appar
Shiv_Purana             Ved_Vyasa
Thirukkural             Thiruvalluvar

1. Add Books
2. View Books
3. Calculate Fine
4. Exit
Enter choice : 4

*/
