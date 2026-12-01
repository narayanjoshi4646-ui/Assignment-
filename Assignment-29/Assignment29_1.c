// Accept n numbers from user and return frequency of even numbers.

#include <stdio.h>
#include <stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;
    int iLength = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenCount++;
        }
    }
    return iEvenCount;
}
int main()
{
    int iSize = 0;
    int iCnt = 0;
    int *ptr = NULL;
    int iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;

        printf("Enter %d elements ",iLength);

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            printf("Enter element %d : ",iCnt + 1);
            scanf("%d",&ptr[iCnt]);
        }

        iRet = CountEven(ptr, iSize);
        printf("Result is %d",iRet);

        free(ptr);
        return 0;
    }
}