#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode
{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

preorder(TreeNode* root)
{
    if (root != NULL)
    {
        printf("[%d]", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

inorder(TreeNode* root)
{
    if(root != NULL)
    {
    inorder(root->left);
    printf("[%d]", root->data);
    inorder(root->right);
    }
}

postorder(TreeNode* root)
{
    if(root != NULL)
    {
    postorder(root->left);
    postorder(root->right);
    printf("[%d]", root->data);
    }
}

int main(void)
{
    TreeNode n4 = { 40, NULL, NULL };
    TreeNode n5 = { 30, NULL, NULL };
    TreeNode n6 = {50, NULL, NULL};
    TreeNode n3 = { 8, NULL, &n6 };
    TreeNode n2 = { 20, &n4, &n5 };
    TreeNode n1 = {15, &n2, &n3};

    TreeNode *root = &n1;
    /* 트리 구성
          15
       20     8
     40 30      50
    */

    printf("This is preorder =");
    preorder(root);
    printf("\n");

    printf("This is inorder =");
    inorder(root);
    printf("\n");

    printf("This is postorder =");
    postorder(root);
    printf("\n");

    return 0;
}