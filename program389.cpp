#include<iostream>
using namespace std;

struct node 
{
    int data;
    struct node *next;
};

class QueueX
{
    private:
    struct node *first;
    int iCount;

    public:
    QueueX();
    void enqueue(int);
    int dequeue();
    void Dispaly();
    int Count();
};

QueueX :: QueueX()
{
   this->first = NULL;
   this->iCount = 0;
}

void QueueX::enqueue(int no)
{
    struct node *newn =  new node();
    struct node * temp = NULL;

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

int QueueX::dequeue()
{
    struct node * temp = NULL;
    int iValue = 0;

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

void QueueX::Dispaly()
{
    struct node * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -";
        temp = temp->next;
    }
    cout<<"\n";
}

int QueueX::Count()
{
    return iCount;
}

int main()
{
    QueueX * sobj = new QueueX();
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