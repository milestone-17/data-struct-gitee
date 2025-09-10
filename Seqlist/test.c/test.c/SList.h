#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
typedef int SLTDateType;
typedef struct SListNode 
{
	int date;
	struct SListNode* nest;
}SLTNode;
void SLPrint(SLTNode*phead);
//尾插
void SLTPushBack(SLTNode** phead, SLTDateType x);//数据类型SLTDateType
//头插
void SLTPushFront (SLTNode** phead, SLTDateType x);//数据类型SLTDateType
//尾删
void SLTCleanBack(SLTNode** phead);
//头删
void SLTCleanFront(SLTNode** phead);
//查找
SLTNode* SLTFind(SLTNode* phead, SLTDateType x);
//在指定位置之前插入数据
void SLTInsert(SLTNode** phead, SLTNode* pos, SLTDateType x);
//在指定位置之后插入数据
void SLTInsertAfter(SLTDateType* pos,SLTDateType x);
//删除pos节点
void SLTErase(SLTDateType** phead, SLTNode* pos);
//删除pos之后的节点
void SLTEraseAfter(SLTNode* pos);//不用头节点即可找到pos
//销毁链表
void SLTDestory(SLTNode** phead);