#include <stdio.h>
#include <conio.h>

void main()
{
    int units, consu_no[12];
    char consu_name[30];
    float billamt, surcharge, tot;
    
    //clrscr();
    printf("========================================\n");
    printf("        ELECTRICITY BILL SYSTEM");
    printf("\n========================================\n");
    
    printf("Enter consumer number  : ");
    scanf("%d", &consu_no);
    printf("Enter consumer name    : ");
    scanf("%s", consu_name);
    printf("Enter Units consumed   : ");
    scanf("%d", &units);
    
    if (units <= 100)
    {
        billamt = units * 1.50;
    }
    else if (units <= 200)
    {
        billamt = (100 * 1.50) + ((units - 100) * 2.50);
    }
    else if (units <= 500)
    {
        billamt = (100 * 1.50) + (100 * 2.50) + ((units - 200) * 4.00);
    }
    else
    {
        billamt = (100 * 1.50) + (100 * 2.50) + (300 * 4.00) + ((units - 500) * 6.00);
    }
    
    if (billamt > 1000)
    {
        surcharge = billamt * 0.10;
    }
    else
    {
        surcharge = 0;
    }
    
    tot = billamt + surcharge;
    
    printf("\n======================================\n");
    printf("            ELECTRICITY BILL \n");
    printf("========================================\n");
    printf("Consumer Number        : %d\n", consu_no);
    printf("Consumer Name          : %s\n", consu_name);
    printf("Units Consumed         : %d\n", units);
    printf("Bill Amount            : Rs.%.2f\n", billamt);
    printf("Surcharge              : Rs.%.2f\n", surcharge);
    printf("Total Bill amount      : Rs.%.2f\n", tot);
    printf("========================================");
    
    getch();
}


/*
output 
========================================
        ELECTRICITY BILL SYSTEM
========================================
Enter consumer number  : 012345678900
Enter consumer name    : Sangeetha
Enter Units consumed   : 100

========================================
            ELECTRICITY BILL 
========================================
Consumer Number        : -1714032480
Consumer Name          : Sangeetha
Units Consumed         : 100
Bill Amount            : Rs.150.00
Surcharge              : Rs.0.00
Total Bill amount      : Rs.150.00
========================================
*/
