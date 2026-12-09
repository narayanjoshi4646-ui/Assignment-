// Write a recursive program which display below pattern
// Output:   A   B    C   D   E   F

#include <stdio.h>
void Display(int iNo)
{
    static char ch = 'A';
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
     char ch = 'A';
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