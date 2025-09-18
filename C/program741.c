#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

int MiddleElement(PNODE first)              // time complexity n + n/2
{
    int iCount = 1,Middle = 0;
    PNODE temp = first;

    if(first == NULL)
    {
        return -1;
    }

    while(temp)
    {
        temp = temp->next;
        iCount++;
    }

    Middle = iCount / 2;
    printf("Middle index : %d\n",Middle);

    for(iCount = 1; iCount < Middle; iCount++)
    {
        first = first->next;
    }

    return (first->data);
}

int MiddleElementX(PNODE first)         // time complexity n/2
{
    PNODE Student = first;
    PNODE Teacher = first;

    if(first == NULL)
    {
        return -1;
    }

    while ((Teacher != NULL) && (Teacher->next != NULL))
    {
        Teacher = Teacher->next->next;
        Student = Student->next;
    }
    
    return (Student->data);
}

bool CheckLoop(PNODE first)
{
    PNODE Student = NULL;
    PNODE Teacher = NULL;
    bool bFlag = false;
    
     if(first == NULL)
    {
        return bFlag;
    }

    Student = first;
    Teacher = first;

    while ((Teacher != NULL) && (Teacher->next != NULL))
    {
        Teacher = Teacher->next->next;
        Student = Student->next;

        if(Teacher == Student)
        {
            bFlag = true;
        }
    }
    return bFlag;
    
}


int main()
{
    PNODE head = NULL;
    bool bRet = false;

    PNODE last = NULL;
    PNODE temp = NULL;

    InsertSortedIncUnique(&head,11);
    InsertSortedIncUnique(&head,21);
    InsertSortedIncUnique(&head,51);
    InsertSortedIncUnique(&head,101);
    InsertSortedIncUnique(&head,111);
    InsertSortedIncUnique(&head,121);

    last = head->next->next->next->next->next;
    temp = head->next->next;

    last->next = temp;

    bRet = CheckLoop(head);
    if(bRet == true)
    {
        printf("LL contains loop\n");
    }
    else
    {
        printf("LL does not contains loop\n");

    }

    return 0;
}