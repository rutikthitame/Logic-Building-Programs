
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
