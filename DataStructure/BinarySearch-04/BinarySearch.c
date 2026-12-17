
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int value)
{
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else
        root->right = insert(root->right, value);

    return root;
}

void inorder(struct Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node* root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int findMin(struct Node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root->data;
}

int findMax(struct Node* root)
{
    while (root->right != NULL)
        root = root->right;

    return root->data;
}

int height(struct Node* root)
{
    if (root == NULL)
        return -1;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;

    else
        return rightHeight + 1;
}

int countLeaf(struct Node* root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeaf(root->left) + countLeaf(root->right);
}

int main(void)
{
    FILE *fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!");
        return 1;
    }

    int N, value;
    struct Node* root = NULL;

    fscanf(fp, "%d", &N);

    for (int i = 0; i < N; i++)
    {
        fscanf(fp, "%d", &value);
        root = insert(root, value);
    }

    fclose(fp);

    printf("Inorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nMinimum: %d", findMin(root));
    printf("\nMaximum: %d", findMax(root));

    printf("\nHeight: %d", height(root));
    printf("\nLeaf Nodes: %d\n", countLeaf(root));

    return 0;
}
