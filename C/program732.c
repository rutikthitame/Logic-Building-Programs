#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertSortedIncUnique(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if((*first == NULL) || (no < (*first)->data))  // first element
    {
        newn->next = *first;
        *first = newn;
    }
    else                // second onwards
    {
        temp = *first;

        while((temp->next != NULL) && (temp->next->data < no))
        {
            temp = temp->next;
        }

        if((temp->next == NULL) && (temp->data == no))
        {
            free(newn);
            return;
        }

        if(temp->next != NULL)
        {
            if((temp->data == no) || (temp->next->data == no))
            {
                free(newn);
                return;
            }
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

    InsertSortedIncUnique(&head,11);
    InsertSortedIncUnique(&head,7);
    InsertSortedIncUnique(&head,7);
    InsertSortedIncUnique(&head,51);
    InsertSortedIncUnique(&head,-44);
    InsertSortedIncUnique(&head,0);
    InsertSortedIncUnique(&head,-50);
    InsertSortedIncUnique(&head,51);
    InsertSortedIncUnique(&head,121);



    Display(head);



    return 0;
}