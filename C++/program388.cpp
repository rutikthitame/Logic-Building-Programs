#include<iostream>
using namespace std;

struct node 
{
    int data;
    struct node *next;
};

class StackX
{
    private:
    struct node *first;
    int iCount;

    public:
    StackX();
    void push(int);
    int pop();
    void Dispaly();
    int Count();
};

StackX :: StackX()
{
   this->first = NULL;
   this->iCount = 0;
}

void StackX::push(int no)
{
    struct node *newn =  new node();

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

int StackX::pop()
{
    struct node * temp = NULL;
    int iValue = 0;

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

void StackX::Dispaly()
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

int StackX::Count()
{
    return iCount;
}

int main()
{
    StackX * sobj = new StackX();
    int iRet = 0;

    sobj->push(51);
    sobj->push(21);
    sobj->push(11);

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