// Accept N numbers from user and accept one another number as NO, return index of last occurrence of that NO

#include<stdio.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }
    if(iCnt == -1)
    {
        return -1;
    }
    else
    {
        return iCnt;
    }
}
int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    printf("Enter the number: \n");
    scanf("%d", &iValue);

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

    printf("Enter the number to search: \n");
    scanf("%d", &iValue);

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("Last occurrence of number is at index: %d\n", iRet);
    }
}