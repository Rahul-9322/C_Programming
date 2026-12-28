#include<stdio.h>
#include<stdlib.h>

int frequency(int Arr[], int iLength, int iNo)
{
    int icnt = 0, icount = 0;
   for(icnt = 0; icnt < iLength; icnt++)
   {
      if(Arr[icnt] == iNo)
      {
        icount++;
      }
   }
   return icount;
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0,iValue = 0;
    int *p = NULL;
    
    printf("Enter the number of elements");
    scanf("%d",&iSize);

    printf("Enter the number");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements", iSize);

    for(icnt = 0; icnt < iSize; icnt++)
    {
        printf("Enter element : %d",icnt+1);
        scanf("%d",&p[icnt]);
    }

    iRet = frequency(p, iSize,iValue);
    printf("%d",iRet);
    free(p);
    return 0;
}