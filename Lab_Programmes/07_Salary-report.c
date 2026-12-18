#include <stdio.h>
#include <conio.h>

float taxrate = 0.10;
float calgro(float basic, float hra, float da);
float calnet(float gross);
void displaysal(float basic, float gross, float net);

void main()
{
    char name[20];
    float basic, hra, da, grosal, netsal;
    //clrscr();
    printf("Enter the details.....\n");
    printf("        Name : ");
    scanf("%s", name);
    printf("Basic Salary : ");
    scanf("%f", &basic);
    printf("         HRA : ");
    scanf("%f", &hra);
    printf("          DA : ");
    scanf("%f", &da);
    grosal = calgro(basic, hra, da);
    netsal = calnet(grosal);
    displaysal(basic, grosal, netsal);
    getch();
}

float calgro(float basic, float hra, float da)
{
    float gross = basic + hra + da;
    return gross;
}

float calnet(float gross)
{
    float net = gross - gross * taxrate;
    return net;
}

void displaysal(float basic, float gross, float net)
{
    printf("\n^^^^^^^^SALARY REPORT^^^^^^^^\n");
    printf("Basic Salary : %.2f\n", basic);
    printf("Gross Salary : %.2f\n", gross);
    printf("Net Salary   : %.2f\n", net);
}

/*
output

Enter the details.....
        Name : Rakshetha
Basic Salary : 47600
         HRA : 9520
          DA : 26180

^^^^^^^^SALARY REPORT^^^^^^^^
Basic Salary : 47600.00
Gross Salary : 83300.00
Net Salary   : 74970.00

*/
