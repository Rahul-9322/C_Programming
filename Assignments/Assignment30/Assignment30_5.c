#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
  int icnt = 0;
  int Product = 1;
  for(icnt = 0; icnt < iLength; icnt++)
  {
    if(Arr[icnt] % 2 != 0)
    {
       Product =  Product * Arr[icnt];
    }
  }
  return Product;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *P = NULL;
    
    printf("Enter the number of elements");
    scanf("%d",&iSize);

    P = (int*)malloc(iSize * sizeof(int));

    if(P == NULL)
    {
        printf("Unable to allocate memeory");
        return-1;
    }

    printf("Enter %d elements",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d",iCnt+1);
        scanf("%d",&P[iCnt]);
    }

    iRet =  Product(P,iSize);
    printf("Product is %d",iRet);
    free(P);

    return 0;
}