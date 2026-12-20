#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

void enqueue(int x)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void display()
{
    struct node *temp = front;
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void rotate(int k, int n)
{
    struct node *temp, *oldFront;
    int i;

    if(front == NULL || n == 0)
        return;

    k = k % n;
    if(k == 0)
        return;

    temp = front;
    for(i = 1; i < k; i++)
        temp = temp->next;

    oldFront = front;
    front = temp->next;
    rear->next = oldFront;
    rear = temp;
    rear->next = NULL;
}

int main()
{
    int n, x, k, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &x);
        enqueue(x);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    printf("Before rotation: ");
    display();

    rotate(k, n);

    printf("After rotation: ");
    display();
    return 0;
}
