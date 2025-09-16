#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertSortedInc(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)  // first element
    {
        *first = newn;
    }
    else                // second onwards
    {
        if(no < (*first)->data)      // if it less than first element
        {
            newn->next = *first;
            *first = newn;
            return;
        }
        temp = *first;

        while(temp->next != NULL)
        {
            if((temp->data < no) && (temp->next->data > no))            // if ti lies in between
            {
                break;
            }
            temp = temp->next;
        }

        if(temp->next == NULL && no > temp->data)       // if it less than last element
        {
            temp->next = newn;
            return;
        }
        newn->next = temp->next;
        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while(first)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf("\n");
}


int main()
{
    PNODE head = NULL;

    Display(head);

    InsertSortedInc(&head,11);
    InsertSortedInc(&head,7);
    InsertSortedInc(&head,51);
    InsertSortedInc(&head,44);
    InsertSortedInc(&head,50);
    InsertSortedInc(&head,51);
    InsertSortedInc(&head,121);

    Display(head);



    return 0;
}