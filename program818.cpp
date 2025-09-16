// Generic implementation of Queue

#include<iostream>
using namespace std;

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

int main()
{
    QueueX<int> * sobj = new QueueX<int>();
    int iRet = 0;

    sobj->enqueue(51);
    sobj->enqueue(21);
    sobj->enqueue(11);

    sobj->Dispaly();

    iRet = sobj->Count();
    cout<<"Number of elements in the stack are : "<<iRet<<"\n";

    iRet = sobj->dequeue();
    cout<<"Removed element is : "<<iRet<<"\n";

    iRet = sobj->dequeue();
    cout<<"Removed element is : "<<iRet<<"\n";

    sobj->Dispaly();

    iRet = sobj->Count();
    cout<<"Number of elements in the stack are : "<<iRet<<"\n";

    delete sobj;

    return 0;
}