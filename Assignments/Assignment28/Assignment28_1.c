#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int icnt = 0;
    int iEven = 0,iOdd = 0;
    for(icnt = 0; icnt < iLength; icnt++)
    {
      if(Arr[icnt] % 2 == 0)
      {
        iEven = iEven + Arr[icnt];
      }

      else if(Arr[icnt] % 2 != 0)
      {
        iOdd = iOdd + Arr[icnt];
      }
    }
    return (iEven - iOdd);
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0;
    int *p = NULL;

    printf("Enter number of elements");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements",iSize);

    for(icnt = 0; icnt < iSize; icnt++)
    {
        printf("Enter elements : %d",icnt+1);
        scanf("%d",&p[icnt]);
    }

    iRet = Difference(p,iSize);
    printf("Result is %d",iRet);
    free(p);
    return 0;
}