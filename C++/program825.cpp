
#include<iostream>
using namespace std;

/////////////////////////////////////////////////////////////////////////
//
//  Class :         QueueX
//  Description:    Generic Implementation of Queue
//  Author :        Rutik Shivaji Thitame
//
/////////////////////////////////////////////////////////////////////////

template <class T>
struct Queuenode 
{
    T data;
    struct Queuenode<T> *next;
};

template <class T>
class QueueX
{
    private:
    struct Queuenode<T> *first;
    int iCount;

    public:
    QueueX();
    void enqueue(T);
    T dequeue();
    void Dispaly();
    int Count();
};

template <class T>
QueueX<T> :: QueueX()
{
   this->first = NULL;
   this->iCount = 0;
}

template <class T>
void QueueX<T>::enqueue(T no)
{
    struct Queuenode<T> *newn =  new Queuenode<T>;
    struct Queuenode<T> * temp = NULL;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }

    iCount++;
}

template <class T>
T QueueX<T>::dequeue()
{
    struct Queuenode<T> * temp = NULL;
    T iValue = 0;

    if(first == NULL)
    {
        cout<<"Unable to remove as Queue is empty"<<"\n";
        return NULL;
    }
    else
    {
        temp = first;
        iValue = temp->data;

        first = first->next;
        delete temp;

        iCount--;

        return iValue;

    }
}

template <class T>
void QueueX<T>::Dispaly()
{
    struct Queuenode<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -";
        temp = temp->next;
    }
    cout<<"\n";
}

template <class T>
int QueueX<T>::Count()
{
    return iCount;
}


/////////////////////////////////////////////////////////////////////////
//
//  Class :         StackX
//  Description:    Generic Implementation of Stack
//  Author :        Rutik Shivaji Thitame
//
/////////////////////////////////////////////////////////////////////////

template <class T>
struct Stacknode 
{
    T data;
    struct Stacknode *next;
};

template <class T>
class StackX
{
    private:
    struct Stacknode<T> *first;
    int iCount;

    public:
    StackX();
    void push(T);
    T pop();
    void Dispaly();
    int Count();
};
template <class T>
StackX<T> :: StackX()
{
   this->first = NULL;
   this->iCount = 0;
}

template <class T>
void StackX<T>::push(T no)
{
    struct Stacknode<T> *newn =  new Stacknode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T StackX<T>::pop()
{
    struct Stacknode<T> * temp = NULL;
    T iValue;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<"\n";
        return NULL;
    }
    else
    {
        temp = first;
        iValue = temp->data;

        first = first->next;
        delete temp;

        iCount--;

        return iValue;

    }
}

template <class T>
void StackX<T>::Dispaly()
{
    struct Stacknode<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -";
        temp = temp->next;
    }
    cout<<"\n";
}

template <class T>
int StackX<T>::Count()
{
    return iCount;
}


/////////////////////////////////////////////////////////////////////////
//
//  Class :         SinglyCLL
//  Description:    Generic Implementation of Singly Circular Linked List
//  Author :        Rutik Shivaji Thitame
//
/////////////////////////////////////////////////////////////////////////


template <class T>
struct SinglyCLLnode 
{
    T data;
    struct SinglyCLLnode<T> *next;
};

template <class T>
class SinglyCLL
{
    private:
        struct SinglyCLLnode<T> * first;
        struct SinglyCLLnode<T> * last;
        int iCount;

    public:
        SinglyCLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};

template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout<<"Inside constructor of SinglyCLL\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;

}

template <class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    struct SinglyCLLnode<T> * newn = NULL;

    newn = new struct SinglyCLLnode<T>;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL && last == NULL)           // if(iCount == 0)
    {
        first = newn;
        last = newn;
        last->next = first;
    }
    else
    {
        newn->next = first;
        first = newn;
        last->next = first;
    }
    iCount++;
}

template <class T>
void SinglyCLL<T>::InsertLast(T no)
{
    struct SinglyCLLnode<T> * newn = NULL;

    newn = new struct SinglyCLLnode<T>;

    newn->data = no;
    newn->next = NULL;

    if(first == NULL && last == NULL)           // if(iCount == 0)
    {
        first = newn;
        last = newn;
        last->next = first;
    }
    else
    {

        last->next = newn;
        last = newn;
        last->next = first;
    }
    iCount++;
}

template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete last->next;

        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    struct SinglyCLLnode<T> * temp = NULL;
    
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete last;
        last = temp;
        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    struct SinglyCLLnode<T> * temp = first;
    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    } while (temp != last->next);
    
}

template <class T>
int SinglyCLL<T>::Count()
{

    return iCount;
}

template <class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    struct SinglyCLLnode<T> * temp = NULL;
    struct SinglyCLLnode<T> * target = NULL;
    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount+1)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCLL<T>::InsertAtPos(T no, int pos)
{
        struct SinglyCLLnode<T> * newn = NULL;
        struct SinglyCLLnode<T> * temp = NULL;
        int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct SinglyCLLnode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < pos; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}


int main()
{
   
    

    return 0;
}
