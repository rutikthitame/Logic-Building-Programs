// Generic implementation of Stack

#include<iostream>
using namespace std;

template <class T>
struct node 
{
    T data;
    struct node *next;
};

template <class T>
class StackX
{
    private:
    struct node<T> *first;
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
    struct node<T> *newn =  new node<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T StackX<T>::pop()
{
    struct node<T> * temp = NULL;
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
    struct node<T> * temp = NULL;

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

int main()
{
    StackX<double> * sobj = new StackX<double>();
    double iRet = 0;

    sobj->push(51.11);
    sobj->push(21.11);
    sobj->push(11.11);

    sobj->Dispaly();

    iRet = sobj->Count();
    cout<<"Number of elements in the stack are : "<<iRet<<"\n";

    iRet = sobj->pop();
    cout<<"Poped element is : "<<iRet<<"\n";

    iRet = sobj->pop();
    cout<<"Poped element is : "<<iRet<<"\n";

    sobj->Dispaly();

    iRet = sobj->Count();
    cout<<"Number of elements in the stack are : "<<iRet<<"\n";

    delete sobj;

    return 0;
}