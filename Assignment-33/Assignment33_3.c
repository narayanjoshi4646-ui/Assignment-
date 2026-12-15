// Write a recurisive program which display below patttern
// input : 5
// output : 5 4 3 2 1

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;
    if(iCnt <= iNo)
    {
        iCnt++;
        Display(iNo);
        printf("%d\t",iCnt);
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number : \n");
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
        printf("%d\t",iCnt);
        iCnt++;
    }
}
int main()
{
    int iValue = 0;
    printf("Enter number : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
*/