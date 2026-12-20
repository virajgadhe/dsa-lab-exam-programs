#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int data, height;
    struct node *left, *right;
};

int totalRotations = 0;
char rotation[10];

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
    int balance;

    if(root == NULL)
        return createNode(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);
    else
        return root;

    root->height = 1 + max(height(root->left), height(root->right));
    balance = height(root->left) - height(root->right);

    if(balance > 1 && x < root->left->data)
    {
        strcpy(rotation, "LL");
        totalRotations++;
        return rightRotate(root);
    }

    if(balance < -1 && x > root->right->data)
    {
        strcpy(rotation, "RR");
        totalRotations++;
        return leftRotate(root);
    }

    if(balance > 1 && x > root->left->data)
    {
        strcpy(rotation, "LR");
        totalRotations += 2;
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if(balance < -1 && x < root->right->data)
    {
        strcpy(rotation, "RL");
        totalRotations += 2;
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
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
        strcpy(rotation, "None");
        root = insert(root, x);

        if(strcmp(rotation, "None") == 0)
            printf("%d: AVL balanced\n", x);
        else
            printf("%d: Not AVL, %s rotation\n", x, rotation);
    }

    printf("Preorder: ");
    preorder(root);
    printf("\nTotal rotations = %d", totalRotations);
    return 0;
}
