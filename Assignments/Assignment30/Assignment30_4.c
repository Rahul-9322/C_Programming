#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart,int iEnd)
{
  int icount = 0;
  for(icount = 0; icount < iLength; icount++)
  {
    if(Arr[icount] >= iStart && Arr[icount] <= iEnd)
    {
      printf("%d\n",Arr[icount]);
    }
  }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *P = NULL;
    
    printf("Enter the number of elements");
    scanf("%d",&iSize);

    printf("Enter the Starting point");
    scanf("%d",&iValue1);

    
    printf("Enter the Starting point");
    scanf("%d",&iValue2);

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

    Range(P,iSize,iValue1,iValue2);
    free(P);

    return 0;
}