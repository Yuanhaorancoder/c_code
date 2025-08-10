#define _CRT_SECURE_NO_WARNINGS
#include"BinaryTree.h"

BTNode* buyNode(char x)
{
	BTNode* newnode = (BTNode*)malloc(sizeof(BTNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->data = x;
	newnode->left = newnode->right = NULL;

	return newnode;
}

BTNode* CreateTree()
{
	BTNode* nodeA = buyNode('A');
	BTNode* nodeB = buyNode('B');
	BTNode* nodeC = buyNode('C');
	BTNode* nodeD = buyNode('D');
	BTNode* nodeE = buyNode('E');
	BTNode* nodeF = buyNode('F');

	nodeA->left = nodeB;
	nodeA->right = nodeC;
	nodeB->left = nodeD;
	nodeC->left = nodeE;
	nodeC->right = nodeF;

	return nodeA;
}

void test01()
{
	BTNode* root = CreateTree();

	//PreOrder(root);
	//InOrder(root);
	PostOrder(root);

	//int Treesize = 0;
	//BinaryTreeSize(root,&Treesize);
	//printf("size:%d\n", Treesize);
	//Treesize = 0;
	//BinaryTreeSize(root, &Treesize);
	//printf("size:%d\n", Treesize);
	
	//printf("size:%d\n", BinaryTreeSize(root));
	//printf("leaf size:%d\n", BinaryTreeLeafSize(root));
	//printf("k level size:%d\n", BinaryTreeLevelKSize(root, 1));
	//printf("Tree Depth：%d\n", BinaryTreeDepth(root));
	//BTNode* Find = BinaryTreeFind(root, 'F');
	//if (Find)
	//{
	//	printf("找到了!\n");
	//}
	//else
	//{
	//	printf("未找到!\n");
	//}
	//printf("层序遍历的结果：");
	//LevelOrder(root);
	//printf("\n");

	//bool isComplete = BinaryTreeComplete(root);
	//if (isComplete)
	//{
	//	printf("是完全二叉树\n");
	//}
	//else
	//{
	//	printf("不是完全二叉树\n");
	//}
	//BinaryTreeDestory(&root);
}

int main()
{
	test01();
	return 0;
}