#include "List.h"
//打印链表
void LTPrint(LTNode* phead)
{
	LTNode* cur = phead->next;
	while (cur != phead)
	{
		printf("%d->", cur->date);
		cur = cur->next;
	}
	printf("\n");
}
LTNode* LTByNode(LTDateType x)
 {
	LTNode* node = (LTNode*)malloc(sizeof(LTNode));
	if (node == NULL)
	{
		perror("malloc");
		exit(1);
	}
	node->date = x;
	//进行双链表的循环
	node->prev = node->next = node;
	return node;
}
//void LTInit(LTNode** phead)
//{
//	//让头节点等于申请的空间
//	* phead = LTByNode(-1);
//}

//返回值进行初始化
LTNode* LTInit()
{
	LTNode* phead = LTByNode(-1);
	return phead;
}
//尾插
void LTPushBack(LTNode* phead, LTDateType x)
{
	assert(phead);
	LTNode* newnode = LTByNode(x);
	newnode->prev = phead->prev;
	newnode->next = phead;
	
	phead->prev->next = newnode;//尾`节点
	phead->prev = newnode;//头节点`
}
//头插
void LTPushFront(LTNode* phead, LTDateType x)
{
	assert(phead);
	LTNode* newnode = LTByNode(x);
	//newnode->date = x;
	newnode->next = phead->next;
	newnode->prev = phead;

	phead->next->prev = newnode;
	phead->next = newnode;
}

//尾删
void LTCleanBack(LTNode* phead)
{
	assert(phead && phead->next != phead);
	LTNode* del = phead->prev;

	del->prev->next = phead;
	phead->prev = del -> prev;
	
	free(del);
	del = NULL;
}


//头删
void LTCleanFront(LTNode* phead)
{
	assert(phead && phead->next != phead);
	LTNode* del = phead->next;

	phead->next = del->next;
	del->next->prev = phead;

	free(del);
	del = NULL;
}
LTNode*LTFind(LTNode* phead, LTDateType x)//注意返回类型
{
	LTNode* ptr = phead->next;
	while (ptr != phead)
	{
		if (ptr->date == x)
			return ptr;
		ptr = ptr->next;
	}
	return NULL;
}
//在指定位置之后插入数据
void LTErase(LTNode* pos, LTDateType x)
{
	assert(pos);
	LTNode* newnode = LTByNode(x);
	
	newnode->next = pos->next;
	newnode->prev = pos;

	pos->next->prev = newnode;
	pos->next = newnode;
}

//删除指定数据
void LTClean(LTNode* pos)
{
	assert(pos);
	pos->prev->next = pos->next;
	pos->next->prev = pos->prev;
	free(pos);
	pos = NULL; //应该是=
}

//销毁
void LTDestory(LTNode* phead)
{
	LTNode* ctr = phead;
	while (ctr)
	{
		LTNode* ptr = ctr->next;
		free(ctr);
		ctr = NULL;
		ctr = ptr;
	}
}