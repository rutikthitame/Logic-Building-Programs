class node<T>
{
    public T data;
    public node<T> next;
}

class QueueX<T>
{
    private node<T> first;
    private int iCount;

    public QueueX()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void enqueue(T no)                //InsertLast
    {
        node<T> newn = new node<>();
        node<T> temp = null;

        newn.data = no;
        newn.next = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }

        iCount++;
    }

    public T dequeue()                       //DeleteFirst
    {
        node<T> temp = first;

        if(this.first == null)
        {
            System.out.println("Unable to remove as Queue is empty");
            return null;
        }
        else
        {
            first = first.next;
            iCount--;
            return temp.data;
        }
    }

    public void Display()
    {
        node<T> temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.print(" | "+temp.data+" | -");
            temp = temp.next;
        }
        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }
}

class program387
{
    public static void main(String A[])
    {
        QueueX<Integer> sobj = new QueueX<>();
        int iRet = 0;

        sobj.enqueue(10);
        sobj.enqueue(20);
        sobj.enqueue(30);
        sobj.enqueue(40);
        sobj.enqueue(50);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("Number of elements in the Queue are : "+iRet);

        iRet = sobj.dequeue();
        System.out.println("Removed elements from the Queue is : "+iRet);

        iRet = sobj.dequeue();
        System.out.println("Removed elements from the Queue is : "+iRet);

        iRet = sobj.dequeue();
        System.out.println("Removed elements from the Queue is : "+iRet);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("Number of elements in the Queue are : "+iRet);
/////////////////////////////////////////////////////////////////////////////

        QueueX<Double> sobj2 = new QueueX<>();
        double dRet = 0.0;

        sobj2.enqueue(10.00);
        sobj2.enqueue(20.00);
        sobj2.enqueue(30.0);
        sobj2.enqueue(40.0);
        sobj2.enqueue(50.0);

        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the Queue are : "+iRet);

        dRet = sobj2.dequeue();
        System.out.println("Removed elements from the Queue is : "+dRet);

        dRet = sobj2.dequeue();
        System.out.println("Removed elements from the Queue is : "+dRet);

        dRet = sobj2.dequeue();
        System.out.println("Removed elements from the Queue is : "+dRet);

        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the Queue are : "+iRet);


    }
}