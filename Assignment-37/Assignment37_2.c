// weite a program which display all elements are prime from singly linear link list 

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int DisplayPrime(PNODE Head)
{
    int iNo = 0, iCnt = 0;
    BOOL bFlag = TRUE;

    while (Head != NULL)
    {
        iNo = Head->Data;
        bFlag = TRUE;

        if (iNo < 2)
        {
            bFlag = FALSE;
        }
        else
        {
            for (iCnt = 2; iCnt <= iNo / 2; iCnt++)
            {
                if (iNo % iCnt == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if (bFlag == TRUE)
        {
            printf("%d\t", iNo);
        }
        Head = Head->Next;
    }
    printf("\n");
    return 0;
}

int main()
{
    PNODE First = NULL; 

    // Input linked list: |11|->|20|->|17|->|41|->|22|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return 0;
}