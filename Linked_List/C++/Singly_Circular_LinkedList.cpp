#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data ;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE First;
        PNODE Last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object Created Successfully\n";
            First = NULL;
            Last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;
            newn -> data = iNo;
            newn -> next = NULL;

            if((First == NULL)&&(Last == NULL))
            {
                First = newn;
                Last = newn;
            }
            else
            {
                newn -> next = First;
                First = newn;
    
            }
            Last -> next = First;
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(First == NULL)
            {
                First = newn;
                Last = newn;
                
            }
            else
            {
                Last -> next = newn ;
                Last = newn;
                
            }
            Last -> next = First;
            iCount++;
        }

        void InsertAtPos(int iNo , int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0; 

            if((iPos < 1)||(iPos > iCount + 1))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;

                newn -> data = iNo;
                newn -> next = NULL;

                temp = First;

                for(i = 1; i < iPos-1 ; i++)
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
            if(First == NULL)
            {
                return;
            }

            if(First == Last)
            {
                delete First;
                First = NULL;
                Last = NULL;
            }
            else
            {
                PNODE temp = NULL;

                temp = First;

                First = First -> next;
                Last -> next = First;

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

            if(First == Last)
            {
                delete First;

                First = NULL;
                Last = NULL;
            }
            else
            {
                temp = First;

                while(temp -> next != Last)
                {
                    temp = temp -> next;
                }

                delete Last;

                Last = temp;
                Last -> next = First;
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
                cout<<"Invalid Position"<<endl;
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
                temp = First;

                for(i = 1; i < iPos-1 ; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                 
                temp -> next = target -> next;

                delete target;

                iCount--;
            }
        }
        void Display()
        {
            PNODE temp = NULL;

            temp = First;

            if((First == NULL)&&(Last == NULL))
            {
                return;
            }
            do
            {
                cout<<"| "<<temp -> data<<"| ->";
                temp = temp -> next;

            }while(temp != First);

            cout<<"\n";

        }

        int Count()
        {
            return iCount;
        }

};

int main()
{
    SinglyCL obj;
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


    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of Nodes are :"<<iRet<<endl;

    return 0;
}
