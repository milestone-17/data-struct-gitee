#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//实现链式二叉树
typedef struct BinaryTree
{
	struct BinaryTree* left;//指向左节点的孩子
	struct BinaryTree* right;//指向右节点的孩子
	int val;
}BTree;
//void ByNode(int x, BTree** Tree)
//{
//	BTree** temp = (BTree**)malloc(sizeof(BTree*));
//	if (*temp == NULL)
//	{
//		perror("malloc");
//		return;
//	}
//	(*temp)->val = x;
//	(*temp)->left = NULL;
//	(*temp)->right = NULL;//*体育->的优先级不同,所以要加括号
//	Tree = temp;
//}
BTree* ByNode(int x)
{
	BTree* newnode = (BTree *) malloc(sizeof(BTree));
	if (newnode == NULL)
	{
		perror("malloc");
		exit(1);
	}
	newnode->val = x;
	newnode->left = NULL;
	newnode->right = NULL;
	return newnode;//返回值木板,不用二级指针
}
void frontroot(BTree* root)
{
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	printf("%d ",root->val);
	frontroot(root->left);//最大的左子树全部访问完,递归才会回到第一次由main函数进入到此函数的位置,然后去访问右子树
	frontroot(root->right);
}
void midroot(BTree* root)
{
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	midroot(root->left);//最大的左子树全部访问完,递归才会回到第一次由main函数进入到此函数的位置,然后去访问根
	printf("%d ",root->val);
	midroot(root->right);
}
void lastroot(BTree* root)
{
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	lastroot(root->left);//最大的左子树全部访问完,递归才会回到第一次由main函数进入到此函数的位置,然后去访问右子树
	lastroot(root->right);
	printf("%d ", root->val);
}
int NodeNum1(BTree* root)
{
	static int size = 0;//但只会在开始的时候初始化一次,求多次节点时,会在上一次的基础上进行累加
	//此处是使用前序进行遍历
	if (root == NULL)
		return 0;
	else
		size++;
	NodeNum1(root->left);
	NodeNum1(root->right);
	return size;
}
int NodeNum2(BTree* root)
{
	//空返回0
	//不为空,返回左子树加右子树再加一
	if (root == NULL)
		return 0;
	return NodeNum2(root->left) + NodeNum2(root->right) + 1;
}
void NodeNum3(BTree* root,int *size)
{
	
	if (root == NULL)
		return ;
	else
		//注意优先级,打上括号
		(*size)++;
	NodeNum3(root->left,size);
	NodeNum3(root->right,size);
}
int Treeleaf(BTree* root)
{
	if (root == NULL)
		return 0;
	if (root->left == NULL && root->right == NULL)
		return 1;
	return Treeleaf(root->left) + Treeleaf(root->right);
}
int TreeHigh(BTree* root)
{
	//数据不多的情况下可以,多的话,左子树与右子树的个数没有存着,会多次调用,叶子最明显
	if (root == NULL)
		return 0;
	if (root->left == NULL && root->right == NULL)
		return 1;
	/*return (TreeHigh(root->left) > TreeHigh(root->right) ? TreeHigh(root->left) + 1 : TreeHigh(root->right) + 1);*/
	//解决方法一:将左子树与右子树存起来TreeHigh(root->left) > TreeHigh(root->right)
	int left = TreeHigh(root->left);
	int right = TreeHigh(root->right);
	//如果left == right,则随机返回一个
	//return (left > right ? left + 1 : right + 1);
	//解决方法二;使用fmax函数
	return fmax(TreeHigh(root->left), TreeHigh(root->right)) + 1;//要使用头文件:math.h
}
int BTreeKSize(BTree*root,int k)
{
	if (root == NULL)//注意不要打错了符号 = 与==
		return 0;
	if (k == 1)
	{
		return 1;
	}
	return (BTreeKSize(root->left, k - 1) + BTreeKSize(root->right, k - 1));
}
BTree* TreeXNode(BTree*root,int x)
{
	//前序遍历
	if (root == NULL)
		return NULL;
	if (root->val == x)
		return root;
	//TreeXNode(root->left, x)
	//TreeXNode(root->right, x)
	//S上面这种写法可能出现没有返回值的情况,即二叉树中没有节点的值为x,无法返回
	BTree * rootl =  TreeXNode(root->left, x);
	if (rootl)
		return rootl;
	BTree* rootr = TreeXNode(root->right, x);
	if (rootr)
		return rootr;
	 //可改写为
	//return (TreeXNode(root->right, x));
		return NULL;
}
void BinaryTreeDestory(BTree** root)
{
	//该方法是前序遍历,但会出现根为空,却去传左右节点的情况,无法做到
	/*if (*root == NULL)
		return;
	else
	{
		*root = NULL;
	} */

	//BinaryTreeDestory(&(*root->left));//还是优先级问题
	//BinaryTreeDestory(&(*root->right));
	/*BinaryTreeDestory(&((*root)->left));
	BinaryTreeDestory(&((*root)->right));*/
	if (*root == NULL)
		return;
	BinaryTreeDestory(&((*root)->left));
	BinaryTreeDestory(&((*root)->right));
	*root == NULL;
	
}
int main()
{
	//BTree* node1 = 1;//创建二叉树的结构体
	//BTree* node2 = 1;//创建二叉树的结构体
	//BTree* node3 = 1;//创建二叉树的结构体
	//BTree* node4 = 1;//创建二叉树的结构体
	//BTree* node5 = 1;//创建二叉树的结构体
	//BTree* node6 = 1;//创建二叉树的结构体
//
	/*ByNode(1, &node1);
	ByNode(2, &node2);
	ByNode(3, &node3);
	ByNode(4, &node4);
	ByNode(5, &node5);
	ByNode(6, &node6);*/
	BTree* node1 = ByNode(1);
	BTree* node2 = ByNode(2);
	BTree* node3 = ByNode(3);
	BTree* node4 = ByNode(4);
	BTree* node5 = ByNode(5);
	BTree* node6 = ByNode(6);
	node1->left = node2;
	node1->right = node4;
	node2->left = node3;
	node4->left = node5;
	node4->right = node6;

	//前序
	frontroot(node1);
	printf("\n");
	//中序
	midroot(node1);
	printf("\n");
	//后续
	lastroot(node1);
	printf("\n");
	//求节点数
	int size1 = NodeNum1(node1);
	printf("size1:%d\n", size1);
	

	int size2 = NodeNum2(node1);
	printf("size2:%d\n", size2);
	
	int size = 0;
	NodeNum3(node1,&size);
	printf("size3:%d\n", size);

	//求叶子个数
	int leaf = Treeleaf(node1);
	printf("leaf:%d\n", leaf);
	//求二叉树的高度
	int high = TreeHigh(node1);
	printf("high:%d\n", high);
	//⼆叉树第k层节点数
	int k = 0;
	scanf("%d",&k);
	int ksize = BTreeKSize(node1,k);
	printf("K size:%d\n",ksize);
	
	//求二叉树中为x值的节点
	int x = 0;
	scanf("%d", &x);
	BTree* ret = TreeXNode(node1, x);
	printf(("%d\n"),ret->val);

	//二叉树的销毁
	BinaryTreeDestory(&node1);//改变指针的指向,传二级指针
	return 0;
};