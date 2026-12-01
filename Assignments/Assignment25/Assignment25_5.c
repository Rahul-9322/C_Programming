#include<stdio.h>
#include<stdBOOL.h>

void DisplaySchedule(char chDiv)
{
    if(chDiv == 'A')
    {
        printf("Your exam at 7 AM");
    }
    else if(chDiv == 'B')
    {
        printf("Your exam at 8.30 AM");
    }
    else if(chDiv == 'C')
    {
        printf("Your exam at 9.20 AM");
    }
    else if(chDiv == 'D')
    {
        printf("Your exam at 10.30");
    }
}

int main()
{
    char cvalue = '\0';
    

    printf("Enter your devision");
    scanf("%c",&cvalue);

     DisplaySchedule(cvalue);

    return 0;
}