#include<stdio.h>

int Difference(char *str)
{
    int cnt = 0,icnt = 0;


    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')  
        {
            cnt++;
            
        }
        else if(*str >= 'a' && *str <= 'z')
        {
            icnt++;
        } 
        str++;
        
    }
    return icnt-cnt;

}

int main()
{
    char arr[20];
    int iRet = '\0';

    printf("Enter the String");
    scanf("%[^'\n']s",arr);

    iRet = Difference(arr);
    printf("%d",iRet);
}