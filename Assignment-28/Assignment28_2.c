// Accept N numbers from user and display all such elements which are divisible by 5

#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Elements divisible by 5 are : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0)
        {
            printf("%d\n", Arr[iCnt]);
        }
    }
}
int main()
{
    int iLength = 0;
    int *p = NULL;
    int iCnt = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iLength);

    p = (int *)malloc(iLength * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n", iLength);
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Display(p, iLength);

    free(p);
    
    return EXIT_SUCCESS;
}