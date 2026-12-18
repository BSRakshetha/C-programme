#include <stdio.h>
#include <conio.h>

void main()
{
    int num, i, chk = 1;
    //clrscr();
    printf("Enter a positive integer : ");
    scanf("%d", &num);
    if (num <= 1)
    {
        chk = 0;
    }
    else
    {
        for (i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
            {
                chk = 0;
                break;
            }
        }
    }
    if (chk == 1)
    {
        printf("%d is a Prime Number.\n", num);
    }
    else
    {
        printf("%d is not a Prime Number.\n", num);
    }
    getch();
}

/*
output
Enter a positive integer : 2375
2375 is not a Prime Number.
*/
