#include<stdio.h>
#include<stdBOOL.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkSpecial(char ch)
{
   if((ch >= 'A' && ch <= 'Z') || 
   (ch >= 'a' && ch <= 'z') || 
   (ch >= '0' && ch <= '9'))
   {
      return FALSE;
   }
   else
   {
      return TRUE;
   }
}

int main()
{
    char cvalue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character");
    scanf("%c",&cvalue);

    bRet = ChkSpecial(cvalue);

    if(bRet == TRUE)
    {
        printf("It is special character");
    }
    else
    {
        printf("It is not special character");
    }

    return 0;
}