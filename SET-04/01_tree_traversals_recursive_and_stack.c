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

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void inorderStack(struct node *root)
{
    struct node *stack[100], *temp = root;
    int top = -1;

    while(temp != NULL || top != -1)
    {
        while(temp != NULL)
        {
            stack[++top] = temp;
            temp = temp->left;
        }
        temp = stack[top--];
        printf("%d ", temp->data);
        temp = temp->right;
    }
}

void preorderStack(struct node *root)
{
    struct node *stack[100];
    int top = -1;

    if(root != NULL)
        stack[++top] = root;

    while(top != -1)
    {
        struct node *temp = stack[top--];
        printf("%d ", temp->data);

        if(temp->right != NULL)
            stack[++top] = temp->right;
        if(temp->left != NULL)
            stack[++top] = temp->left;
    }
}

void postorderStack(struct node *root)
{
    struct node *s1[100], *s2[100], *temp;
    int top1 = -1, top2 = -1;

    if(root != NULL)
        s1[++top1] = root;

    while(top1 != -1)
    {
        temp = s1[top1--];
        s2[++top2] = temp;

        if(temp->left != NULL)
            s1[++top1] = temp->left;
        if(temp->right != NULL)
            s1[++top1] = temp->right;
    }

    while(top2 != -1)
        printf("%d ", s2[top2--]->data);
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

    printf("\nRecursive Inorder: ");
    inorder(root);
    printf("\nRecursive Preorder: ");
    preorder(root);
    printf("\nRecursive Postorder: ");
    postorder(root);

    printf("\nNon-recursive Inorder: ");
    inorderStack(root);
    printf("\nNon-recursive Preorder: ");
    preorderStack(root);
    printf("\nNon-recursive Postorder: ");
    postorderStack(root);

    return 0;
}
