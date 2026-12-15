// Write A recursive program which display below patttern
// input : 5
// output : *   *   *   *   *

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;
    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number of elements : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
/*
void Display(int iNo)
{
     int iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number of elements : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
*/