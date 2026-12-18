#include <stdio.h>
#include <conio.h>

struct patient
{
    int patient_id, age, ds_admit;
    char disease[20], name[30];
    int rm_chrg_pday;
    float totbill;
};

void calbill(struct patient *p)
{
    int dr_visit = 300;
    float medi_chrg = 500;
    float dr_fee = dr_visit + 300 * p->ds_admit;
    float rm_chrg = p->rm_chrg_pday * p->ds_admit;
    p->totbill = medi_chrg + dr_fee + rm_chrg;
}

void display_patient(struct patient p, int idx)
{
    printf("\n----- Patient %d Bill Summary -----\n", idx);
    printf("ID            : %d\n", p.patient_id);
    printf("Name          : %s\n", p.name);
    printf("Age           : %d\n", p.age);
    printf("Disease       : %s\n", p.disease);
    printf("Days Admitted : %d\n", p.ds_admit);
    printf("Total Bill    : Rs.%.2f\n", p.totbill);
}

void main()
{
    int n, i;
    struct patient p[30];
    //clrscr();
    printf("Enter number of patients to register: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\n-----Enter details for Patient %d-----\n", i + 1);
        printf("Patient ID           : ");
        scanf("%d", &p[i].patient_id);
        printf("Name                 : ");
        scanf("%s", p[i].name);
        printf("Age                  : ");
        scanf("%d", &p[i].age);
        printf("Disease              : ");
        scanf("%s", p[i].disease);
        printf("Days Admitted        : ");
        scanf("%d", &p[i].ds_admit);
        printf("Room Charge per Day  : ");
        scanf("%d", &p[i].rm_chrg_pday);
        calbill(&p[i]);
    }
    printf("\n========FINAL HOSPITAL REPORT========\n");
    for (i = 0; i < n; i++)
    {
        display_patient(p[i], i + 1);
    }
    getch();
}

/*
output

Enter number of patients to register: 2

-----Enter details for Patient 1-----
Patient ID           : 12305
Name                 : Sheela
Age                  : 98
Disease              : High_BP
Days Admitted        : 0
Room Charge per Day  : 500

-----Enter details for Patient 2-----
Patient ID           : 12306
Name                 : Leela
Age                  : 88
Disease              : Low_BP
Days Admitted        : 2
Room Charge per Day  : 500

========FINAL HOSPITAL REPORT========

----- Patient 1 Bill Summary -----
ID            : 12305
Name          : Sheela
Age           : 98
Disease       : High_BP
Days Admitted : 0
Total Bill    : Rs.800.00

----- Patient 2 Bill Summary -----
ID            : 12306
Name          : Leela
Age           : 88
Disease       : Low_BP
Days Admitted : 2
Total Bill    : Rs.2400.00

*/
