#pragma once
#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

typedef int LTDateType;


//定义双向链表节点的结构
typedef struct ListNode
{
	LTDateType date;
	/*LTNode* next;
	LTNode* prev;*///直接这样写是错误的,原因:是先建立好结构体,再重命名
	struct ListNode* next;
	struct ListNode* prev;
}LTNode;

//声明双向链表中提供的方法`
//初始化
void LTInit(LTNode** phead);
//尾插
void LTPushBack(LTNode* phead,LTDateType x);//不改变头节点,所以传一级指针即可
//打印链表
void LTPrint(LTNode* phead);
//头插
void LTPushFront(LTNode* phead, LTDateType x);
//尾删

//头删
