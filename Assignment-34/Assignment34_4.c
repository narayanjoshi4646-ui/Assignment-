// write A recursive program ehich accept number from user and return its factorial
// input : 5
// output : 120

#include <stdio.h>

int Fact(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }
    else
    {
        return iNo * Fact(iNo - 1);
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d\n", iRet);

    return 0;
}