#include<stdio.h>

void Display(char ch)
{
   printf("%d\n",ch);
   printf("%o\n",ch);
   printf("%x\n",ch);

}

int main()
{
    char cvalue = '\0';

    printf("Enter the character");
    scanf("%c",&cvalue);

    Display(cvalue);

    return 0;
}