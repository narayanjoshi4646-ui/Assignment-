// Write a program which return second maximum element from singly linear linked list.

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

int SecMaximum(PNODE Head)
{
    int iMax1 = -1;
    int iMax2 = -1;

    while (Head != NULL)
    {
        if (Head->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->Data;
        }
        else if ((Head->Data > iMax2) && (Head->Data != iMax1))
        {
            iMax2 = Head->Data;
        }
        Head = Head->Next;
    }
    return iMax2;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    // Input linked list: |110|->|230|->|320|->|240|
    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);
    printf("Output : %d\n", iRet);

    return 0;
}