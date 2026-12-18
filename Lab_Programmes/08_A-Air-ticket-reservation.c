#include <stdio.h>
#include <conio.h>

union passenger
{
    char passport[20], name[30];
};

void reservation()
{
    union passenger p;
    printf("Enter Passenger Name   : ");
    scanf("%s", p.name);
    printf("Passenger Name         : %s\n", p.name);
    printf("Enter Passport Number  : ");
    scanf("%s", p.passport);
    printf("Passport Number        : %s\n", p.passport);
    printf("\nAir Ticket Reserved Successfully!\n");
}

void main()
{
    //clrscr();
    printf("========AIR TICKET RESERVATION========\n");
    reservation();
    getch();
}

/*
output

========AIR TICKET RESERVATION========
Enter Passenger Name   : Rakshetha
Passenger Name         : Rakshetha
Enter Passport Number  : R1234567
Passport Number        : R1234567

Air Ticket Reserved Successfully!

*/
