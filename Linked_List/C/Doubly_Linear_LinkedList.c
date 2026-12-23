#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;           
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE First , int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));                            

    newn -> data = iNo;
    newn ->next =NULL;
    newn ->prev =NULL;                                              

    if(*First == NULL)                                                        
    {
        *First = newn;
    }
    else                                                            
    {
        newn -> next = *First;
        (*First) -> prev = newn;                                    
        *First = newn;
    }
    
}

void InsertLast(PPNODE First ,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));                            

    newn -> data = iNo;
    newn ->next =NULL;
    newn ->prev =NULL;                                              

    if(*First == NULL)                                                        
    {
        *First = newn;
    }

    else
    {
        temp = *First;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp->next = newn;
        newn -> prev = temp;                                               
        
    }
}

void DeleteFirst(PPNODE First)
{
    PNODE temp = NULL;

    if(*First == NULL)                                                      
    {
        return;
    }
    else if((*First)->next == NULL)                                         
    {
        free(*First);
        *First = NULL;
    }
    else                                                                    
    {
        temp = *First;

        *First = (*First)->next;
        (*First) -> prev = NULL;                                            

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
    else if((*First)->next == NULL)                                         
    {
        free(*First);
        *First = NULL;
    }
    else                                                                    
    {
        temp = *First;

        while(temp -> next ->next != NULL)
        {
            temp = temp -> next;
        }

        free(temp -> next);
        temp -> next = NULL;
    }   
}

void Display(PNODE First)
{
    printf("Element of the Linkedlist are :\n");

    printf("NULL <=>");

    while(First != NULL)
    {
        printf(" | %d | <=>",First -> data);
        First =First -> next;
    }

    printf("NULL \n");
}

int Count(PNODE First)
{
    int iCount = 0;

    while( First != NULL)
    {
        iCount++;
        First = First -> next;
    }
    return iCount;
}

void InsertAtPos(PPNODE First , int iNo , int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;

    int i = 0, iSize = 0;

    iSize = Count(*First);

    if((iPos <1)||(iPos > iSize +1))
    {
        printf("Invalid Position \n");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(First , iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(First , iNo);
    }
    else
    {

        newn = (PNODE)malloc(sizeof(NODE));

        newn ->data = iNo;
        newn ->next = NULL;
        newn ->prev = NULL;                                             

        temp = *First;
        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;                                    
        temp -> next = newn; 
        newn -> prev = temp;                                           
    }
}

void DeleteAtPos(PPNODE First , int iPos)
{
    PNODE temp = NULL;
    PNODE target= NULL;

    int i = 0, iSize = 0;

    iSize = Count(*First);

    if((iPos <1)||(iPos > iSize))
    {
        printf("Invalid Position \n");
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst(First );
    }
    else if(iPos == iSize)
    {
        DeleteLast(First);
    }
    else
    {
        temp = *First;

        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next= temp -> next-> next;
        temp ->next->prev = temp;                                       

        free(target);

    }
}


int main()
{
    PNODE head = NULL;

    int iRet = 0;
    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);
    
    Display(head);

    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    InsertLast(&head ,101);
    InsertLast(&head ,111);
   
    
    Display(head);

    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    InsertAtPos(&head ,105 ,5);

    Display(head);

    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    DeleteAtPos(&head ,5);

    Display(head);

    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    return EXIT_SUCCESS;
}
