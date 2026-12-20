#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data, height;
    struct node *left, *right;
};

int height(struct node *n)
{
    if(n == NULL)
        return 0;
    return n->height;
}

int max(int a, int b)
{
    return (a > b) ? a : b;
}

struct node* createNode(int x)
{
    struct node *n = malloc(sizeof(struct node));
    n->data = x;
    n->height = 1;
    n->left = n->right = NULL;
    return n;
}

struct node* rightRotate(struct node *y)
{
    struct node *x = y->left;
    struct node *t = x->right;
    x->right = y;
    y->left = t;
    y->height = 1 + max(height(y->left), height(y->right));
    x->height = 1 + max(height(x->left), height(x->right));
    return x;
}

struct node* leftRotate(struct node *x)
{
    struct node *y = x->right;
    struct node *t = y->left;
    y->left = x;
    x->right = t;
    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));
    return y;
}

struct node* insert(struct node *root, int x)
{
    int b;
    if(root == NULL)
        return createNode(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);
    else
        return root;

    root->height = 1 + max(height(root->left), height(root->right));
    b = height(root->left) - height(root->right);

    if(b > 1 && x < root->left->data)
        return rightRotate(root);
    if(b < -1 && x > root->right->data)
        return leftRotate(root);
    if(b > 1 && x > root->left->data)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }
    if(b < -1 && x < root->right->data)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }
    return root;
}

int countLeaves(struct node *root)
{
    if(root == NULL)
        return 0;
    if(root->left == NULL && root->right == NULL)
        return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}

void mirror(struct node *root)
{
    struct node *temp;
    if(root == NULL)
        return;

    temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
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

    printf("Leaf nodes = %d", countLeaves(root));
    mirror(root);
    printf("\nMirror inorder: ");
    inorder(root);
    return 0;
}
