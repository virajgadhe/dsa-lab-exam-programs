#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x)
{
    if(root == NULL)
    {
        root = malloc(sizeof(struct node));
        root->data = x;
        root->left = root->right = NULL;
    }
    else if(x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

int height(struct node *root)
{
    int leftHeight, rightHeight;

    if(root == NULL)
        return 0;

    leftHeight = height(root->left);
    rightHeight = height(root->right);

    if(leftHeight > rightHeight)
        return leftHeight + 1;
    return rightHeight + 1;
}

int countNodes(struct node *root)
{
    if(root == NULL)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main()
{
    struct node *root = NULL;
    int n, x, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("Height = %d", height(root));
    printf("\nTotal nodes = %d", countNodes(root));
    return 0;
}
