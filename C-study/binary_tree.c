#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode
{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

int main(void)
{
    TreeNode n4 = { 40, NULL, NULL };
    TreeNode n5 = { 30, NULL, NULL };
    TreeNode n6 = {50, NULL, NULL};
    TreeNode n3 = { 8, NULL, &n6 };
    TreeNode n2 = { 20, &n4, &n5 };
    TreeNode n1 = {15, &n2, &n3};

    /* 트리 구성
          15
       20     8
     40 30      50
    */

    return 0;
}