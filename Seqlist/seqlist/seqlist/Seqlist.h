#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>
#include "Contacts.h"
//typedef int SLDateType; //此处进行重命名,是为了以后要进行更换数据类型便于更换
typedef PnInfo SLDateType;
typedef struct SeqList
{
	SLDateType* arr;
	int size;
	int capacity;//空间大小
}SL;//此处再次进行重命名,是为了后续方便后续
//顺序表初始化
void SLInit(SL* ps);
//本来应是顺序表的插入,但销毁简单,所以先讲
void SLDestory(SL* ps);
//顺序表的尾插
void SLPushBack(SL* ps, SLDateType x);
//顺序表的头插
void SLPushFront(SL* ps, SLDateType x);
//顺序表的指定位置插入
void SLPushNoknow(SL* ps,int num,SLDateType x);
//顺序表的头删
void SLCleanFront(SL* ps);
//顺序表的尾删
void SLCleanBack(SL* ps);
//顺序表的指定删除
void SLCleanNoknow(SL* ps,int n);
//顺序表的查找
int SLFind(SL* ps, int n);