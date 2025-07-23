#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdlib.h>
//构建二叉树
typedef struct BinaryTreeNode
{
    char data;
    struct BinaryTree* left;
    struct BinaryTree* right;
}BTNode;

BTNode* buyNode(char ch)
{
    BTNode* newnode = (BTNode*)malloc(sizeof(BTNode));
    newnode->data = ch;
    newnode->left = newnode->right = NULL;
    return newnode;
}
//构建二叉树
BTNode* createTree(char* arr, int* pi)
{
    if (arr[*pi] == '#')
    {
        (*pi)++;
        return NULL;
    }
    BTNode* root = buyNode(arr[(*pi)++]);
    root->left = createTree(arr, pi);
    root->right = createTree(arr, pi);
    return root;
}
//中序遍历
void InOrder(BTNode* root)
{
    if (root == NULL)
    {
        return;
    }
    InOrder(root->left);
    printf("%c ", root->data);
    InOrder(root->right);
}
int main()
{
    //读取输入的字符串存到数组里
    char arr[100];
    scanf("%s", arr);
    //根据先序遍历创建二叉树
    int i = 0;
    BTNode* root = createTree(arr, &i);
    //中序遍历
    InOrder(root);
    return 0;
}