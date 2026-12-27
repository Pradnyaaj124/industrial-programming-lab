#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first, int iNO)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else 
    {
        newn->next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNO)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else 
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }  
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                    // if LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)     // if LL contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                                  // if LL contains more than one node 
    {
        temp = *first;

        *first = (*first) -> next;

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                    // if LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)     // if LL contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                                  // if LL contains more than one node 
    {
        temp = *first;
        while((temp -> next -> next) != NULL)
        {
            temp = temp->next;
        }
        
        free(temp->next);

        temp -> next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of the LinkedList are : \n");
    while(first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first , int iNo , int iPos)
{

}

void DeletetAtPos(PPNODE first , int iPos)
{
    
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);
    
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    DeleteFirst(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    DeleteLast(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    return EXIT_SUCCESS;
}