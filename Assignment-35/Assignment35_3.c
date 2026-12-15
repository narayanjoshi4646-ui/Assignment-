// write a recursive prgram which accept string from user and count number of small characters
// Input : " HE llo WOr ID"
// Output : 4

#include <stdio.h>

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    else
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            return 1 + Small(str + 1);
        }
        else
        {
            return Small(str + 1);
        }
    }
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^\n]s", Arr);

    iRet = Small(Arr);

    printf(" %d\n", iRet);

    return 0;
}