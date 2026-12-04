// Accept N numbers from user and Display all such numbers which contains 3 digis in it

#include<stdio.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iDigitCount = 0;
    int iTemp = 0;

    printf("Numbers with 3 digits are: \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iDigitCount = 0;

        while(iTemp != 0)
        {
            iTemp = iTemp / 10;
            iDigitCount++;
        }

        if(iDigitCount == 3)
        {
            printf("%d\n", Arr[iCnt]);
        }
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

    Digits(p, iSize);

    free(p);
    return 0;
}