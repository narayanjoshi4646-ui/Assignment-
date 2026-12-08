// Write a recursive program which display below pattern
// Output:    1  2    3   4   5   6

#include <stdio.h>
void Display(int iNo)
{
    static int iCnt = 1;
    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
/*
#include <stdio.h>
void Display(int iNo)
{
     int iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}*/

