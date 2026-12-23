// Wite a program which display addition of digits of elements from singly linear link list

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

int SumDigit(PNODE Head)
{
    int iNo = 0, iDigit = 0, iSum = 0;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);
        Head = Head->Next;
    }
    printf("\n");
    return 0;
}

int main()
{
    PNODE First = NULL;

    // Input linked list: |110|->|230|->|20|->|240|->|640|
    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    SumDigit(First);

    return 0;
}