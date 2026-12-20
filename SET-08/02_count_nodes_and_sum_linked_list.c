#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *temp = NULL, *newnode;
    int n, i, count = 0, sum = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    temp = head;
    while(temp != NULL)
    {
        count++;
        sum = sum + temp->data;
        temp = temp->next;
    }

    printf("Number of nodes = %d", count);
    printf("\nSum = %d", sum);
    return 0;
}
