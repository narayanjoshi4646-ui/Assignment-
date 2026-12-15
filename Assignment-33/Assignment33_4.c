// Write a recursive program which display below pattern
// input : 6
// output : A B C D E F

#include <stdio.h>

void Display(int iNo)
{
    static char ch = 'A';
    if(iNo > 0)
    {
        Display(iNo - 1);
        printf("%c\t", ch);
        ch++;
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
     char ch = 'A';
    while(iNo > 0)
    {
        printf("%c\t", ch);
        ch--;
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