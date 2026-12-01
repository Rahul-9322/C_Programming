#include<stdio.h>
#include<stdBOOL.h>

#define  TRUE 1
#define  FALSE 0 
typedef int BOOL;

BOOL ChkDigit(char ch)
{
   if(ch >= 'a' && ch <= 'z') 
   {
     return TRUE;
   }
   else if(ch >= 'A' && ch <= 'Z')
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
        printf("It is Small case Character");
    }
    else
    {
        printf("It is not Small case Character");
    }
    return 0;
}