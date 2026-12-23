#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyLL
{
    public:
        PNODE First;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of DoublyLL gets Created Successfully\n";
            First = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;
            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(First == NULL)
            {
                First = newn;
            }
            else 
            {
                newn -> next = First;

                First -> prev = newn;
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
            newn -> prev = NULL;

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
                temp -> next = newn ;
                newn -> prev = temp ;
            }
            iCount++;
        }

        void InsertAtPos(int iNo , int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int i = 0;

            if((iPos < 1)|| (iPos > iCount+1))
            {
                cout<< " Invalid Position"<<endl;
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos > iCount+1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;

                newn -> data = iNo;
                newn -> next = NULL;
                newn -> prev = NULL;

                temp = First;

                for(i = 1; i < iPos-1 ; i++)
                {
                    temp = temp -> next ;
                }
                newn -> next = temp -> next;
                newn -> prev = temp;

                temp -> next -> prev = newn ;
                temp -> next = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
    
            PNODE temp = NULL;

            if(First == NULL)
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

                First = First -> next;
                First ->prev = NULL;

                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(First == NULL)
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

                while(temp -> next != NULL)
                {
                    temp  = temp -> next ;
                }

                delete temp;
                temp -> prev ->next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target =NULL;

            int i = 0;

            if((iPos < 1)||(iPos > iCount))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }
            if(iPos==1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = First;

                for(i = 1; i < iPos-1 ; i++)
                {
                    temp = temp ->next;
                }
                target = temp -> next;

                temp-> next = target -> next;
                target -> next -> prev = temp;

                delete target;
                iCount++;
                
            }
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = First;
        
            cout<< " NULL <=>";

            while(temp != NULL)
            {
                cout<< " | "<<temp -> data <<" | <=>";
                temp = temp -> next;
            }
            
            cout<<"NULL"<<endl;
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;

    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;
    
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;

    return 0;
}
