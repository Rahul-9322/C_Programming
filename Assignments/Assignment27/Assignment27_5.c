#include<stdio.h>
#include<string.h>

void Reverse(char *str)
{
   int iLength = 0;
   int icnt = 0;

   iLength = strlen(str);
   
   str = str + (iLength - 1); 
   while(iLength != 0)
   {
     printf("%c\n",*str);
     str--;
     iLength--;
   }
}

int main()
{
    char arr[20];
  

    printf("Enter String");
    scanf("%[^'\n']s",arr);

     Reverse(arr);
   
}    