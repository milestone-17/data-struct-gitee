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
	node->date = x;
	//进行双链表的循环
	node->prev = node->next = node;
	return node;
}
void LTInit(LTNode** phead)
{
	//让头节点等于申请的空间
	* phead = LTByNode(-1);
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
