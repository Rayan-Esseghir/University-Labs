#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    float real;
    float imag;
} complex;

typedef struct Node
{
    complex data;
    struct Node *next;
} Node;

complex readcomplex(void)
{
    complex c;
    printf("Enter a complex number : ");
    printf("Enter the real part: ");
    scanf("%f", &c.real);
    printf("Enter the imaginary part: ");
    scanf("%f", &c.imag);
    return c;
}

Node *addnodeathead(Node *head, complex data)
{
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->next = head;
    newnode->data = data;
    return newnode;
}

Node *addnodeatend(Node *head, complex data)
{
    Node *newnode = (Node *)malloc(sizeof(Node));
    if (newnode == NULL)
    {
        printf("no memory space");
        return head;
    }
    if (head == NULL)
    {
        return newnode;
    }
    Node *tmp;
    tmp = head;
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }
    tmp->next = newnode;
    newnode->data = data;
    newnode->next = NULL;
    return head;
}

Node *addnodeatposition(Node *head, int position, complex data)
{
    Node *newnode = (Node *)malloc(sizeof(Node));
    if (newnode == NULL)
    {
        printf("no memory space");
        return head;
    }

    newnode->data = data;
    newnode->next = NULL;
    if (position == 0)
    {
        newnode->next = head;
        return newnode;
    }
    Node *tmp = head;
    for (int i = 0; i < position - 1; i++)
    {
        if (tmp == NULL)
        {
            printf("position is not valide");
            free(newnode);
            return head;
        }

        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next = newnode;
    return head;
}

Node *deletenodeatbegain(Node *head)
{
    if (head == NULL)
    {
        printf("the list is empty");
        return NULL;
    }
    Node *tmp = head;
    head = head->next;
    free(tmp);
    return head;
}

Node *deletenodeatend(Node *head)
{
    if (head == NULL)
    {
        printf("the list is empty");
        return NULL;
    }
    if (head->next == NULL)
    {
        free(head);
        return NULL;
    }
    Node *tmp = head;
    while (tmp->next->next != NULL)
    {
        tmp = tmp->next;
    }
    Node *last = tmp->next;
    tmp->next = NULL;
    free(last);
    return head;
}

Node *deletenodeatposition(Node *head, int position)
{
    if (head == NULL)
    {
        printf("the list is empty\n");
        return NULL;
    }
    if (position == 0)
    {
        return deletenodeatbegain(head);
    }
    Node *tmp = head;
    for (int i = 0; i < position - 1; i++)
    {
        if (tmp == NULL || tmp->next == NULL)
        {
            printf("position isn't valide\n");
            return head;
        }
        tmp = tmp->next;
    }
    if (tmp->next == NULL)
    {
        printf("position not valide");
        return head;
    }
    Node *delp = tmp->next;
    tmp->next = tmp->next->next;
    free(delp);
    return head;
}

void printlist(Node *head)
{
    if (head == NULL)
    {
        printf("the list is empty\n");
        return;
    }
    Node *tmp = head;
    int index = 1;
    printf("Start of the list :\n");
    while (tmp != NULL)
    {
        printf("Node %d : [%.2f + %.2fi]\n", index, tmp->data.real, tmp->data.imag);
        tmp = tmp->next;
        index++;
    }
    printf("the end of the list\n");
}
/*
int main()
{
    Node *head = NULL;
    complex c;

    // 1. إضافة 3 عقد في البداية
    printf("Adding nodes at the head:\n");
    c.real = 1.0; c.imag = 1.0;
    head = addnodeathead(head, c);
    c.real = 2.5; c.imag = -0.5;
    head = addnodeathead(head, c);
    c.real = -1.2; c.imag = 3.3;
    head = addnodeathead(head, c);
    printlist(head);

    // 2. إضافة عقدة في النهاية
    printf("\nAdding node at the end:\n");
    c.real = 4.4; c.imag = 2.2;
    head = addnodeatend(head, c);
    printlist(head);

    // 3. إضافة عقدة في موقع معين (الموقع 2)
    printf("\nAdding node at position 2:\n");
    c.real = 9.9; c.imag = 9.9;
    head = addnodeatposition(head, 2, c);
    printlist(head);

    // 4. حذف العقدة في البداية
    printf("\nDeleting node at beginning:\n");
    head = deletenodeatbegain(head);
    printlist(head);

    // 5. حذف العقدة في النهاية
    printf("\nDeleting node at end:\n");
    head = deletenodeatend(head);
    printlist(head);

    // 6. حذف العقدة في موقع معين (الموقع 1)
    printf("\nDeleting node at position 1:\n");
    head = deletenodeatposition(head, 1);
    printlist(head);

    // 7. تجربة حذف من موقع غير صحيح
    printf("\nDeleting node at invalid position 10:\n");
    head = deletenodeatposition(head, 10);
    printlist(head);

    // 8. حذف كل العقد
    printf("\nDeleting all remaining nodes:\n");
    while (head != NULL)
    {
        head = deletenodeatbegain(head);
    }
    printlist(head);

    return 0;
}*/

int main()
{
    Node *head = NULL;
    int choice, pos;
    complex c;

    do
    {
        printf("\n=== Menu ===\n");
        printf("1. Add node at head\n");
        printf("2. Add node at end\n");
        printf("3. Add node at position\n");
        printf("4. Delete node at beginning\n");
        printf("5. Delete node at end\n");
        printf("6. Delete node at position\n");
        printf("7. Print list\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter complex number to add at head:\n");
            c = readcomplex();
            head = addnodeathead(head, c);
            break;
        case 2:
            printf("Enter complex number to add at end:\n");
            c = readcomplex();
            head = addnodeatend(head, c);
            break;
        case 3:
            printf("Enter position to add node at (starting from 0): ");
            scanf("%d", &pos);
            printf("Enter complex number to add at position %d:\n", pos);
            c = readcomplex();
            head = addnodeatposition(head, pos, c);
            break;
        case 4:
            head = deletenodeatbegain(head);
            break;
        case 5:
            head = deletenodeatend(head);
            break;
        case 6:
            printf("Enter position to delete node at (starting from 0): ");
            scanf("%d", &pos);
            head = deletenodeatposition(head, pos);
            break;
        case 7:
            printlist(head);
            break;
        case 0:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 0);

    // تحرير كل العقد المتبقية قبل الخروج
    while (head != NULL)
    {
        head = deletenodeatbegain(head);
    }

    return 0;
}