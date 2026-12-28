#include<stdio.h>
#include<stdlib.h>

int frequency(int Arr[], int iLength)
{
    int icnt = 0, iEven = 0, iOdd = 0,diff = 0;
  for(icnt = 0; icnt < iLength; icnt++)
  {
    if(Arr[icnt] % 2 == 0)
    {
       iEven++;
    }
    else if(Arr[icnt] % 2 != 0)
    {
        iOdd++;
    }
  }
  return (diff = iEven - iOdd);
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0,iValue = 0;
    int *p = NULL;

    printf("Enter number of elements");
    scanf("%d",&iSize);

    p =(int*)malloc(iSize * sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements",iSize);

    for(icnt = 0; icnt < iSize; icnt++)
    {
        printf("Enter element : %d",icnt+1);
        scanf("%d",&p[icnt]);
    }

    iRet = frequency(p, iSize);

    printf("%d",iRet);
    free(p);
    return 0;
}