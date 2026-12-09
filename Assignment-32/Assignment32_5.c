// Write a recursive program which display below pattern
// Output: a    b   c   d   e

#include <stdio.h>
void Display(int iNo)
{
    static char ch = 'a';
    if(ch <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        Display(iNo);
    }
}
int main()
{
    char iValue = 0;
    printf("Enter number of elements:\n");
    scanf("%c",&iValue);
    Display(iValue);
    return 0;
}
/*
#include <stdio.h>
void Display(int iNo)
{
     char ch = 'a';
    while(ch <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        
    }
}
int main()
{
    char iValue = 0;
    printf("Enter number of elements:\n");
    scanf("%c",&iValue);
    Display(iValue);
    return 0;
}
*/