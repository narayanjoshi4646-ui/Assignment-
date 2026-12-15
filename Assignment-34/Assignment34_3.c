// Write a recursive program which accept string from user and count number of characters in it
// Input : "Hello"
// Output : 5

#include <stdio.h>

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    else
    {
        return 1 + Strlen(str + 1);
    }
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%s", Arr);

    iRet = Strlen(Arr);

    printf(" %d\n", iRet);

    return 0;
}