#include<stdio.h>
void DisplayASCII()
{
   int i = 0;
   printf("Symbol\tDecimal\tHexadecimal\tOctal\n");

   for(i = 0; i <= 255; i++)
   {
     printf("%d\n",i);
     printf("%x\n",i);
     printf("%o\n",i); 
    
   }
}
int main()
{
    DisplayASCII();
    return 0;
}