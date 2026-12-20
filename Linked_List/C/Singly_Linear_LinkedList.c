#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}NODE ,*PNODE ,**PPNODE;

void InsertFirst(PPNODE First, int iNo)
{
    PNODE newn = NULL;

    newn =(PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        newn->next = *First;
        *First = newn;
    }
}

void InsertLast(PPNODE First, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    
    newn =(PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        temp = *First;

        while(temp->next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}
void DeleteFirst(PPNODE First)
{
    PNODE temp = NULL;

    if(*First == NULL)                                  
    {
        return;
    }
    else if((*First)-> next == NULL)                   
    {
        free(*First);
        *First = NULL;
    }
    else                                               
    {
        temp = *First;

        *First = (*First) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE First)
{
    PNODE temp = NULL;

    if(*First == NULL)                                  
    {
        return;
    }
    else if((*First)-> next == NULL)                   
    {
        free(*First);
        *First = NULL;
    }
    else                                               
    {
        temp = *First;

        while(temp -> next -> next != NULL)
        {
            temp = temp->next;
        }

        free(temp -> next);
        temp -> next = NULL;
    }
}

void Display(PNODE First)
{
    printf("Elements of the linkedlist are :\n");

    while(First != NULL)
    {
        printf("| %d | -> ",First -> data);
        First = First -> next;
    }

    printf("NULL\n");
}

int Count(PNODE First)
{
    int iCount = 0;
    while(First != NULL)
    {
        iCount++;
        First = First -> next;
    }
    return iCount;
}

void InsertAtPos(PPNODE First ,int iNo, int iPos)
{
    int iSize = 0 , i = 0;

    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = Count(*First);

    if((iPos < 1)||(iPos > iSize + 1))                              
    {
        printf("Invalid Position\n");
        return;
    }
    if(iPos == 1)                                                    
    {
        InsertFirst(First , iNo);
    }
    else if(iPos == iSize + 1)                                      
    {
        InsertLast(First , iNo);
    }
    else                                                           
    {
        temp = *First;

        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = iNo;
        newn -> next = NULL;

        for(i = 1 ; i < iPos-1 ;i++)
        {
            temp = temp -> next; 
        } 
         
        newn -> next = temp -> next;
        temp -> next = newn;
    }

}

void DeleteAtPos(PPNODE First ,int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;                 
    int iSize = 0 , i = 0;

    iSize = Count(*First);

    if((iPos < 1)||(iPos > iSize))
    {
        printf("Invalid Position ");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(First );
    }
    else if(iPos == iSize)
    {
        DeleteLast(First );
    }
    else
    {
        temp = *First;

        for(i = 1; i < iPos; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;

        temp -> next = temp ->next ->next;

        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
   
    InsertAtPos(&head , 105 , 5);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteAtPos(&head ,5);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}

