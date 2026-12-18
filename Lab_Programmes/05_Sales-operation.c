#include <stdio.h>
#include <conio.h>

void main()
{
    int sales[3][4], protot[3], grandtot = 0, i, j, bestpro = 0;
    char name[3][20];
    //clrscr();
    for (i = 0; i < 3; i++)
    {
        printf("Name of product %d : ", i + 1);
        scanf("%s", name[i]);
    }
    printf("\nEnter sales data for 3 products and 4 months....\n");
    for (i = 0; i < 3; i++)
    {
        protot[i] = 0;
        printf("\nProduct %d : %s\n", i + 1, name[i]);
        for (j = 0; j < 4; j++)
        {
            printf("Month %d sales : ", j + 1);
            scanf("%d", &sales[i][j]);
            protot[i] += sales[i][j];
        }
        grandtot += protot[i];
    }
    for (i = 1; i < 3; i++)
    {
        if (protot[i] > protot[bestpro])
        {
            bestpro = i;
        }
    }
    printf("\n---------------------------------------------\n");
    printf("\nPRODUCT\t\tNAME\t\tTOTAL SALES");
    printf("\n---------------------------------------------\n");
    for (i = 0; i < 3; i++)
    {
        printf("\nP%d\t\t%s\t\t%d", i + 1, name[i], protot[i]);
    }
    printf("\n---------------------------------------------\n");
    printf("\nGrand Total Sales    : %d", grandtot);
    printf("\nBest Selling Product : Product %d", bestpro + 1);
    getch();
}


/*
output

Name of product 1 : VIVO
Name of product 2 : SAMSUNG
Name of product 3 : OPPO

Enter sales data for 3 products and 4 months....

Product 1 : VIVO
Month 1 sales : 125
Month 2 sales : 156
Month 3 sales : 142
Month 4 sales : 133

Product 2 : SAMSUNG
Month 1 sales : 98
Month 2 sales : 105
Month 3 sales : 89
Month 4 sales : 116

Product 3 : OPPO
Month 1 sales : 76
Month 2 sales : 99
Month 3 sales : 165
Month 4 sales : 88

--------------------------------------------

PRODUCT         NAME            TOTAL SALES
--------------------------------------------

P1              VIVO            556
P2              SAMSUNG         408
P3              OPPO            428
-------------------------------------------

Grand Total Sales    : 1392
Best Selling Product : Product 1

*/
