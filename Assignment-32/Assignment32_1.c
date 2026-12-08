// write a recursive program which display below pattern
// Output: *    *   *   *   *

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
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
/* write a program which display below pattern
 Output: *    *   *   *   *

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
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
} */
