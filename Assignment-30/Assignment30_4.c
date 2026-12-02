// Accept N numbers from user and accept Range Display all elements from that range

#include<stdio.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}
int main()
{
    int iSize = 0, iCnt = 0;
    int iStart = 0, iEnd = 0;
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

    printf("Enter starting point of range: \n");
    scanf("%d", &iStart);

    printf("Enter ending point of range: \n");
    scanf("%d", &iEnd);

    Range(p, iSize, iStart, iEnd);

    free(p);
    return 0;
}