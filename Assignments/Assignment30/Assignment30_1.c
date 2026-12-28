#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
   int icnt = 0;
   for(icnt = 0; icnt < iLength; icnt++)
   {
     if(Arr[icnt] == iNo)
     {
        return TRUE;
     }
   }
   return FALSE;
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;
    
    printf("Enter number of elements");
    scanf("%d",&iSize);

    printf("Enter the number");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
       printf("Unable to allocate memory");
       return -1;
    }

    printf("Enter %d elements",iSize);

    for(icnt = 0; icnt < iSize; icnt++)
    {
        printf("Enter element :%d",icnt+1);
        scanf("%d",&p[icnt]);
    }

    bRet = Check(p,iSize,iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }

    free(p);
    return 0;
}