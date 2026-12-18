#include <stdio.h>
#include <conio.h>

void main()
{
    int num, num1 = 0, num2 = 1, i, nxt;
    //clrscr();
    printf("Enter the number of terms : ");
    scanf("%d", &num);
    printf("\n******** FIBONACCI SERIES ********\n");
    for (i = 0; i < num; i++)
    {
        printf("\t\t%d\n", num1);
        nxt = num1 + num2;
        num1 = num2;
        num2 = nxt;
    }
    getch();
}

/*
output
Enter the number of terms : 13

******** FIBONACCI SERIES ********
		0
		1
		1
		2
		3
		5
		8
		13
		21
		34
		55
		89
		144

*/
