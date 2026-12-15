// Write a recursive program which accept string from user and count white spaces
// Input : " HE llo WOr ID"
// Output : 4

#include <stdio.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    else
    {
        if(*str == ' ')
        {
            return 1 + WhiteSpace(str + 1);
        }
        else
        {
            return WhiteSpace(str + 1);
        }
    }
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^\n]s", Arr);

    iRet = WhiteSpace(Arr);

    printf(" %d\n", iRet);

    return 0;
}