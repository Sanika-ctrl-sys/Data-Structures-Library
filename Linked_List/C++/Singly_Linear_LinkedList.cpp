#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL
{
    public:
        PNODE First;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of SinglyLL gets Created Successfully\n";
            First = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(First == NULL)
            {
                First = newn;
            }
            else
            {
                newn -> next = First;
                First = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(First == NULL)
            {
                First = newn;
            }
            else
            {
                temp = First;

                while(temp -> next != NULL)
                {
                    temp = temp -> next;   
                }
                temp ->next = newn ;

            }
            iCount++;
        }

        void InsertAtPos(int iNo , int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int i = 0;

            if((iPos < 1)||(iPos > iCount+1))
            {
                cout<< "Invalid Position \n";
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount+1)
            {
                InsertLast(iNo);
            }
            else
            {
                
                
                
                newn = new NODE;
                newn -> data = iNo;
                newn -> next = NULL;


                for(i= 1; i < iPos-1 ; i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next = newn;
                
                iCount++;
            }
        }

        void DeleteFirst()
        {
           
            PNODE temp = NULL;
            
            if(First== NULL)                                
            {
                return;
            }
            else if(First -> next == NULL)                 
            {
                delete First;
                First = NULL;
            }
            else                                          
            {
                temp = First;

                First = First -> next ;
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;
            
            if(First== NULL)                                
            {
                return;
            }
            else if(First -> next == NULL)                 
            {
                delete First;
                First = NULL;
            }
            else                                          
            {
                temp = First;

                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next ;
                }

                delete temp -> next ;
                temp -> next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;

            if((iPos < 1)||(iPos > iCount))
            {
                cout<< "Invalid Position \n";
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = First ;
                
                for(i= 1; i < iPos-1 ; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                temp -> next = temp -> next -> next;

                delete target ;
                
                iCount--;
            }
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = First;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | ->";
                temp = temp ->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};
int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    return 0;
}
