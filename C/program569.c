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
    int timeComplexity = 0;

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
        timeComplexity++;
    }
    printf("Time complexity is : %d\n",timeComplexity);
    return bFlag;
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

int CountParentNode(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first->lchild != NULL || first->rchild != NULL)
        {
            iCount++;
        }
        CountParentNode(first->lchild);
        CountParentNode(first->rchild);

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
    Insert(&head,10);

    Insert(&head,26);
    Insert(&head,37);
    Insert(&head,89);
    Insert(&head,91);
    Insert(&head,65);
    Insert(&head,12);
    Insert(&head,20);
    Insert(&head,44);
    Insert(&head,66);
    Insert(&head,90);
    Insert(&head,88);


    bRet = Search(head,66);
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