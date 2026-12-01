#include<stdio.h>
#include<stdBOOL.h>

#define  TRUE 1
#define  FALSE 0 
typedef int BOOL;

BOOL ChkDigit(char ch)
{
   if(ch >= '1' && ch <= '9') 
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

    bRet = ChkDigit(cvalue);

    if(bRet == TRUE)
    {
        printf("It is Digit");
    }
    else
    {
        printf("It is not Digit");
    }
    return 0;
}