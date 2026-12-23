// Write a program which displays all elements which are perfect from singly linear link list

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

int DisplayPerfect(PNODE Head)
{
    int iNo = 0, iSum = 0, iCnt = 0;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        for (iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if (iNo % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if ((iSum == iNo) && (iNo != 0))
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

    // Input linked list: |11|->|28|->|17|->|41|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return 0;
}