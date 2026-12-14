#include <stdio.h>
#include <stdlib.h>

typedef enum
{
    FULL_TIME,
    PART_TIME,
    TEMPORARY,
    INTERNS,
    SEASONAL
} Quality;

typedef struct
{
    char name[20];
    int ID;
    float salary;
    Quality type;
} Employee;

typedef struct SNode
{
    Employee data;
    struct SNode *next;
} SNode;

SNode *addtosinglylist(SNode *head, Employee data)
{
    SNode *newsnode = (SNode *)malloc(sizeof(SNode));
    if (newsnode == NULL)
    {
        printf("no memory");
        return head;
    }
    newsnode->data = data;
    newsnode->next = NULL;
    if (head == NULL)
    {
        return newsnode;
    }
    SNode *tmp = head;
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }
    tmp->next = newsnode;
    return head;
}

SNode *deletefromsiglylist(SNode *head, int position)
{
    if (head == NULL)
    {
        printf("the list is empty\n");
        return NULL;
    }
    SNode *tmp = head;
    if (position == 0)
    {
        head = head->next;
        free(tmp);
        return head;
    }
    for (int i = 0; i < position - 1; i++)
    {
        if (tmp->next != NULL)
        {
            tmp = tmp->next;
        }
        else
        {
            printf("position is out borders\n");
            return head;
        }
    }
    if (tmp->next == NULL)
    {
        printf("position is out borders\n");
        return head;
    }
    SNode *del = tmp->next;
    tmp->next = tmp->next->next;
    free(del);
    return head;
}

int main()
{
    return 0;
}