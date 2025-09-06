#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>
//静态顺序表
// //#define N 100
//struct SeqList
//{
//	int arr[N];
//	int size;//有效数据个数
//};
//动态顺序表
//typedef int SLDateType;
//typedef struct SeqList
//{
//	SLDateType* arr[N];
//	int size;
//	int capacity;//空间大小
//}SL;
//void SLInit(SL ps);SL未初始化,原因原因用的是传值  实参传给形参传值是    传值 (值拷贝)  没值,无法拷贝
typedef int SLDateType;
typedef struct SeqList
{
	SLDateType* arr;
	int size;
	int capacity;//空间大小
}SL;
//顺序表的销毁
void SLInit(SL* ps);
//顺序表的初始化
void  SLDestory(SL* ps);
//从头部插入 / 从尾部插入
void SLPushBack(SL* ps, SLDateType x);
void SLPushFront(SL* ps, SLDateType x);
void SLPopBack(SL* ps);
void SLPopFront(SL*ps);
void SLPushRanm(SL* ps,int pop,SLDateType x);
int SLFind(SL* ps, SLDateType x);

