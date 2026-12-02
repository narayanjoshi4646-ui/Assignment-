// Accept N numbers from user and Accept one another numbers as no check whether No is Present or not

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }
    if(iCnt == iLength)
    {
        return FALSE;
    }
    else
    {
        return TRUE;
    }
}
int main()
{
    int iLength = 0, iCnt = 0, iValue = 0;
    BOOL bRet = FALSE;
    int *p = NULL;
    int iRet = 0;

    printf("Enter number of elements: \n");
    scanf("%d", &iLength);

    printf("Enter the elements: \n");
    scanf("%d", &iValue);

    p = (int *)malloc(iLength * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements: \n", iLength);
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element %d: \n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iLength, iValue);

    if(bRet == TRUE)
    {
        printf(" Number is present");
    }
    else
    {
        printf("Number is not present ");
    }

    free(p);
    
    return 0;
}