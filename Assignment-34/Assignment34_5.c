// Write a recursive program which accept number from user and return its product of digits
// input : 523
// output : 30

int Mult(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }
    else
    {
        return (iNo % 10) * Mult(iNo / 10);
    }
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d\n", iRet);

    return 0;
}