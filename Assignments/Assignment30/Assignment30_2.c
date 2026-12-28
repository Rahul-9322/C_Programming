#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
   int icnt = 0;
   for(icnt = 0; icnt < iLength; icnt++)
   {
     if(Arr[icnt] == iNo)
     {
        return 1;
     }
   }
   return -1;
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0, iValue = 0;
    int *p = NULL;
   
    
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

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First Occurrence of number is %d",iRet);
    }

    free(p);
    return 0;
}