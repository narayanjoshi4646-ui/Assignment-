// Accept N numbers from user and return the number of largest elements

#include<stdio.h>

#define TRUE 1
#define FALSE 0

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}
int CountMax(int Arr[], int iLength, int iMax)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iMax)
        {
            iCount++;
        }
    }
    return iCount;
}
int main()
{
    int iSize = 0, iCnt = 0;
    int iMax = 0, iCount = 0;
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

    iMax = Maximum(p, iSize);
    iCount = CountMax(p, iSize, iMax);

    printf("Largest element is: %d\n", iMax);
    printf("Number of largest elements is: %d\n", iCount);

    free(p);
    return 0;
}