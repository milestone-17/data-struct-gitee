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
//void LTInit(LTNode** phead);
//返回值初始化
LTNode* LTInit();
//尾插
void LTPushBack(LTNode* phead,LTDateType x);//不改变头节点,所以传一级指针即可
//打印链表
void LTPrint(LTNode* phead);
//头插
void LTPushFront(LTNode* phead, LTDateType x);
//尾删
void LTCleanBack(LTNode* phead);
//头删
void LTCleanFront(LTNode* phead);
//在指定位置之后插入数据
void LTErase(LTNode* pos, LTDateType x);
//删除指定数据
void LTClean(LTNode* pos);
//销毁
void LTDestory(LTNode* phead);

LTNode* LTFind(LTNode* phead, LTDateType x);//注意返回类型 没有函数声明 要注意