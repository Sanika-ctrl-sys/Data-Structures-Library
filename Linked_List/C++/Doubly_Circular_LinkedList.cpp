#include <iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node * next;
    struct node *prev;
}NODE ,*PNODE;

class DoublyCL
{
    public:
        PNODE First;
        PNODE Last;
        int iCount;

        DoublyCL()
        {
            First = NULL;
            Last = NULL;
            iCount = 0;
        }
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((First == NULL)&& (Last == NULL))
            {
                First = newn;
                Last = newn;
            }
            else
            {
                newn -> next = First;
                First -> prev = newn;
                First = newn;
            }
            Last -> next = First;
            First -> prev = Last;

            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((First == NULL)&&(Last == NULL))
            {
                First = newn;
                Last = newn;
            }
            else
            {
               Last-> next = newn;
               newn-> prev = Last;
               Last = newn; 
            }

            Last -> next = First;
            First->prev = Last;

            iCount++;
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if((First == NULL)&&(Last == NULL))
            {
                return;
            }
            else if(First == Last)
            {
                delete First;

                First = NULL;
                Last = NULL;
            }
            else
            {
                temp = First;

                First = First -> next;
                First-> prev = Last;
                Last -> next = First;
                
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if((First == NULL)&&(Last == NULL))
            {
                return;
            }
            else if(First == Last)
            {
                delete First;

                First = NULL;
                Last = NULL;
            }
            else
            {
                temp = Last;

                Last = Last -> prev;

                Last -> next = First;
                First -> prev = Last;

                delete temp;  
            }
            iCount--;
        }
         
        void Display()
        {
            PNODE temp = NULL;
            temp = First;

            if(First == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data <<"| <=>";
                temp = temp -> next;

            }while(temp != First);

            cout <<endl;

        }

        int Count()
        {
            return iCount;
        }

        void InsertAtPos(int iNo , int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            int i = 0;

            if((iPos <1)||(iPos> iCount+1))
            {
                cout<< "Invalid Position"<<endl;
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
                newn -> prev = NULL;

                temp = First;

                for(i = 1; i < iPos-1 ;i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;

                temp -> next = newn;
                newn -> prev = temp;

                iCount++;
            }
            
        }

        void DeleteAtPos(int iPos)
        {
            PNODE target = NULL;
            PNODE temp = NULL;

            int i = 0;

            if((iPos <1)||(iPos> iCount))
            {
                cout<< "Invalid Position"<<endl;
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
                target -> next -> prev = temp;

                delete target;

                iCount--;
            }
        }
};

int main()
{
    DoublyCL obj;

    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    obj.InsertAtPos(105, 5);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout << "Number of Nodes are : "<<iRet<< endl;

    return 0;
}
