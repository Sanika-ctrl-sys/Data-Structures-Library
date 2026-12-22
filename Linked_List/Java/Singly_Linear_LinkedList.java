class node
{
    public int data;
    public node next;

    public node(int no)              
    {
       this.data = no;
       this.next = null; 
    }
   
}

class SinglyLL
{
    public node First;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object Created Successfully");

        this.First = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(First == null)
        {
            First = newn;
        }
        else
        {
            newn.next = First;
            First = newn;
        }

        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = null;
        node temp =null;

        newn = new node(iNo);

        if(First == null)
        {
            First = newn;
        }
        else
        {
            temp = First;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
            
        }

        iCount++;
    }

    public void DeleteFirst()
    {
        if(First == null)
        {
            return;
        }
        else
        {
            First = First.next;
            iCount--;
        }
    }

    public void DeleteLast()
    {
        node temp = null;

        if(First == null)
        {
            return;
        }
        else if(First.next == null)
        {
            First = null;
        }
        else
        {
            temp = First;
            
            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next = null;

        }
         iCount--;
    }

    public void Display()
    {
        node temp = null;

        temp = First;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" |->");
            temp = temp.next;
        }

        System.out.println("null");
    }

    public int Count()
    {
        return this.iCount;
    }

    public void InsertAtPos(int iNo , int iPos)
    {
        node newn = null;
        node temp = null;
        int i= 0;

        if((iPos <1)||(iPos > iCount+1))
        {
            System.out.println("Invalid Position");
            return;
        }
        if(iPos ==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount+1)
        {
            InsertLast(iNo);
        }
        else
        {
            newn = new node(iNo);

            temp = First;

            for(i= 1; i < iPos-1 ;i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    public void DeleteAtPos(int iPos)
    {
        node temp = null;

        int i = 0 ;

        if((iPos < 1)||(iPos > iCount))
        {
            System.out.println("Invalid Position");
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

            for( i = 1; i < iPos-1; i++)
            {
                temp = temp.next;
            }

            temp.next= temp.next.next;

            iCount--;
        }
    }

}

class Program565
{
    public static void main(String A[])
    {
        int iRet = 0;
        SinglyLL obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);

        obj.InsertAtPos(105 ,5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);

        obj.DeleteAtPos(5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);

        obj.DeleteFirst();

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);

        obj.DeleteLast();

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are:"+iRet);


    }
}
