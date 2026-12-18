#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>

int valpwd(char pwd[])
{
    int i, ucase = 0, lcase = 0, dgt = 0, spl = 0;
    if (strlen(pwd) < 8)
    {
        return 0;
    }
    for (i = 0; pwd[i] != '\0'; i++)
    {
        if (isupper(pwd[i]))
            ucase = 1;
        else if (islower(pwd[i]))
            lcase = 1;
        else if (isdigit(pwd[i]))
            dgt = 1;
        else
            spl = 1;
    }
    if (ucase && lcase && dgt && spl)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void main()
{
    char pwd[30];
    //clrscr();
    printf("\nEnter Your Password : ");
    scanf("%s", pwd);
    if (valpwd(pwd))
    {
        printf("\n--x--x--x--VALID PASSWORD--x--x--x--");
    }
    else
    {
        printf("\n--x--x--x--INVALID PASSWORD--x--x--x--");
    }
    getch();
}

/*
output

Enter Your Password : 2Baji3Bonda!

--x--x--x--VALID PASSWORD--x--x--x--

*/
