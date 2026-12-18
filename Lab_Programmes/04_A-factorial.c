#include <stdio.h>
#include <conio.h>

void main()
{
    int i, n;
    long long int factorial = 1;
    //clrscr();
    printf("Enter a number : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        factorial *= i;
    }
    printf("%lld is the factorial of %d", factorial, n);
    getch();
}

/*
output
Enter a number : 7
5040 is the factorial of 7
*/
