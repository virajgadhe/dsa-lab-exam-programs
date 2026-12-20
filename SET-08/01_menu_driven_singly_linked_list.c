#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void clearList()
{
    struct node *temp;
    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

void insertFront(int x)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = head;
    head = newnode;
}

void insertEnd(int x)
{
    struct node *newnode = malloc(sizeof(struct node));
    struct node *temp = head;
    newnode->data = x;
    newnode->next = NULL;

    if(head == NULL)
        head = newnode;
    else
    {
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
}

void insertPosition(int x, int pos)
{
    struct node *newnode, *temp = head;
    int i;

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }
    if(pos == 1)
    {
        insertFront(x);
        return;
    }

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = temp->next;
    temp->next = newnode;
}

void deleteFront()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    temp = head;
    head = head->next;
    free(temp);
}

void deleteEnd()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    if(head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    temp = head;
    while(temp->next->next != NULL)
        temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void deletePosition(int pos)
{
    struct node *temp = head, *del;
    int i;

    if(pos < 1 || head == NULL)
    {
        printf("Invalid position or empty list\n");
        return;
    }
    if(pos == 1)
    {
        deleteFront();
        return;
    }

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL || temp->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);
}

void display()
{
    struct node *temp = head;
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, x, pos, n, i;

    while(1)
    {
        printf("\n1.Create  2.Insert Front  3.Insert End");
        printf("\n4.Insert Position  5.Delete Front  6.Delete End");
        printf("\n7.Delete Position  8.Display  9.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                clearList();
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                printf("Enter elements: ");
                for(i = 0; i < n; i++)
                {
                    scanf("%d", &x);
                    insertEnd(x);
                }
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                insertFront(x);
                break;
            case 3:
                printf("Enter value: ");
                scanf("%d", &x);
                insertEnd(x);
                break;
            case 4:
                printf("Enter value and position: ");
                scanf("%d%d", &x, &pos);
                insertPosition(x, pos);
                break;
            case 5:
                deleteFront();
                break;
            case 6:
                deleteEnd();
                break;
            case 7:
                printf("Enter position: ");
                scanf("%d", &pos);
                deletePosition(pos);
                break;
            case 8:
                display();
                break;
            case 9:
                clearList();
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
