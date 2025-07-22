#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
//给你二叉树的根节点 root ，返回它节点值的前序遍历。
struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
    
};

/*
 Note: The returned array must be malloced, assume caller calls free().
 */
 //求二叉树节点个数=1+左子树节点个数+右子树节点个数
    int BinaryNode(struct TreeNode* root)
{
    if (root == NULL)
    {
        return 0;
    }
    return 1 + BinaryNode(root->left) + BinaryNode(root->right);
}
//前序遍历
void preOrder(struct TreeNode* root, int* arr, int* pi)
{
    if (root == NULL)
    {
        return;
    }
    arr[(*pi)++] = root->val;
    preOrder(root->left, arr, pi);
    preOrder(root->right, arr, pi);
}
//*returnSize表示要返回数组的大小
int* preorderTraversal(struct TreeNode* root, int* returnSize)
{
    //二叉树节点的个数=*returnSize
    *returnSize = BinaryNode(root);
    int* arr = (int*)malloc(sizeof(int) * (*returnSize));
    //前序遍历
    int i = 0;
    preOrder(root, arr, &i);
    return arr;
}
