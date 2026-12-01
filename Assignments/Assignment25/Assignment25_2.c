#include<stdio.h>
#include<stdBOOL.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        return TRUE;
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        return FALSE;
    }

}

int main()
{
    char cvalue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character");
    scanf("%c",&cvalue);

    bRet = ChkAlpha(cvalue);

    if(bRet == TRUE)
    {
        printf("It is Capital Character");
    }
    else
    {
        printf("It is not Capital Character");
    }

    return 0;
}