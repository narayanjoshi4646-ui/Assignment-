//Accept N numbers from user and display summation of digit of each number

#include<stdio.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iDigitSum = 0;
    int iTemp = 0;

    printf("Summation of digits of each number is: \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iDigitSum = 0;

        while(iTemp != 0)
        {
            iDigitSum += (iTemp % 10);
            iTemp = iTemp / 10;
        }

        printf("Summation of digits of %d is: %d\n", Arr[iCnt], iDigitSum);
    }
}
int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements: \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: \n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    DigitsSum(p, iSize);

    free(p);
    return 0;
}