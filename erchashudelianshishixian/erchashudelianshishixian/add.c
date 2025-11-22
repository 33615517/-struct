#define _CRT_SECURE_NO_WARNINGS 1
#include"Tree.h"
BTNode* BuyNode(int x)
{
	BTNode* node = (BTNode*)malloc(sizeof(BTNode));
	if (node == NULL)
	{
		perror("malloc fail");
		return NULL;
	}

	node->data = x;
	node->left = NULL;
	node->right = NULL;

	return node;
}

BTNode* CreatBinaryTree()
{
	BTNode* node1 = BuyNode(1);
	BTNode* node2 = BuyNode(2);
	BTNode* node3 = BuyNode(3);
	BTNode* node4 = BuyNode(4);/*
	BTNode* node5 = BuyNode(5);
	BTNode* node6 = BuyNode(6);*/
	/*BTNode* node7 = BuyNode(7);*/


	node1->left = node2;
	node1->right = node4;
	node2->left = node3;/*
	node4->left = node5;
	node4->right = node6;*/
	/*node5->right = node7;*/

	return node1;
}
int main()
{
	BTNode* root = CreatBinaryTree();
	/*printf("%d\n", TreeSize(root));
	printf("%d\n", TreeSize(root));*/
	/*printf("%d\n", TreeLeafSize(root));
	int k;
	scanf("%d", &k);
	printf("%d\n", TreeLevelKSize(root, k));
	printf("%d\n", TreeHeight(root));
	BTNode* find = TreeFind(root, 6);
	if (find)
	{
		printf("找到了\n");
	}
	else
		printf("没找到\n");
	BTNode* fin = TreeFind(root, 7);
	if (fin)
	{
		printf("找到了\n");
	}
	else
		printf("没找到\n");*/
	/*TreeLevelOrder(root);*/
	if (TreeComplete(root))
	{
		printf("是完全二叉树\n");
	}
	else
	{
		printf("不是完全二叉树\n");
	}
	TreeDestory(root);


	return 0;
}