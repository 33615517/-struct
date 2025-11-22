#pragma once
#include"Queue.h"
#include<stdio.h>
#include<stdlib.h>
typedef int BTDataType;
typedef struct BinaryTreeNode
{
	BTDataType data;
	struct BinaryTreeNode* left;
	struct BinaryTreeNode* right;
}BTNode;
//前序遍历
void PerOrder(BTNode* root);

//中序遍历
void InOrder(BTNode* root);

//后序遍历
void PostOrder(BTNode* root);

//二叉树结点个数 
int TreeSize(BTNode* root);
//void TreeSize(BTNode* root, int* psize);

//二叉树叶子结点个数 
int TreeLeafSize(BTNode* root);

//二叉树第k层结点个数 
int TreeLevelKSize(BTNode* root, int k);

//二叉树的高度
int TreeHeight(BTNode* root);

//二叉树查找值为x的结点 
BTNode* TreeFind(BTNode* root, BTDataType x);

// 二叉树销毁
void TreeDestory(BTNode** root);
//层序遍历
void TreeLevelOrder(BTNode* root);
// 判断二叉树是否是完全二叉树
bool TreeComplete(BTNode* root);
