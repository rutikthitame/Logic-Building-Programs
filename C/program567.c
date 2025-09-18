#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node  NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;


void Insert(PPNODE first ,int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;


    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(*first == NULL)                      // BST is empty
    {
        *first = newn;
    }
    else                                    // BST contain at least one node
    {
        temp = *first;

        while(1)
        {
            if(no == temp->data)
            {
                printf("Duplicate element, unable to insert node\n");
                free (newn);
                break;
            }
            else if(no > temp->data)            //rchild
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else if(no < temp->data)            //lchild
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
        }
    }
}

void InOrder(PNODE first)
{
    if(first != NULL)
    {
        InOrder(first->lchild);
        printf("%d\t",first->data);
        InOrder(first->rchild);
    }
}

void PreOrder(PNODE first)
{
    if(first != NULL)
    {
        printf("%d\t",first->data);
        PreOrder(first->lchild);
        PreOrder(first->rchild);
    }
}

void PostOrder(PNODE first)
{
    if(first != NULL)
    {
        PostOrder(first->lchild);
        PostOrder(first->rchild);
        printf("%d\t",first->data);

    }
}

bool Search(PNODE first,int no)
{
    bool bFlag = false;

    while(first != NULL)
    {
        if( no == first->data)
        {
            bFlag = true;
            break;
        }
        else if(no > first->data)
        {
            first = first->rchild;  
        }
        else if(no < first->data)
        {
            first = first->lchild;
        }
    }
}

int Count(PNODE first)
{
    static int iCount = 0;
    if(first != NULL)
    {
        Count(first->lchild);
        Count(first->rchild);
        iCount++;
    }
    return iCount;
}

int main()
{
    PNODE head = NULL;
    bool bRet = false;
    int iRet = 0;

    Insert(&head,11);
    Insert(&head,9);
    Insert(&head,17);
    Insert(&head,25);
    Insert(&head,7);
    Insert(&head,35);
    Insert(&head,15);
    Insert(&head,21);

    bRet = Search(head,36);
    if (bRet == true)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("There is no such element\n");
    }

    iRet = Count(head);
    printf("Number of Nodes are : %d\n",iRet);

    return 0;
}