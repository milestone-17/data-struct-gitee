#pragma once
#include <stdio.h>;
#include <assert.h>;
#include <stdlib.h>;
#include <stdbool.h>;
//创建结构体指针
typedef int QDType;
typedef struct QueueNode
{
	struct QueueNode* next;
	QDType val;
}QNode;
////初始化
//void QInit(QNode**pst); 二级指针原因:函数内部需要修改指针本身的指向（让 pst 指向新创建的节点）,所以要传结构体指针的指针
////销毁
//void QDestory(QNode** pst);
////插入
//void QPush(QNode** phead, QNode** tail, int x);
////删除
//void QPop(QNode** phead, QNode** tail);
//上面方法虽然可行,但要传头与尾,且还是二级指针,过于麻烦,如果不想传头与尾,只传头,又需要遍历
// 
// 方法一 :创建一个哨兵位,逻辑上是连续的 

//方法二:再创建一个结构体           原因:前面要改变的是结构体指针,要传结构体指针的指针,再创建一个结构体,要想改变,传结构体指针即可
typedef struct Queue
{
	/*struct Queue* phead;
	struct Queue* tail;*/
	//此处是为了简便而创造的,还是单链表,应该可以访问下一个节点.且后面对new 进行赋值,并没有发生强转, 两个不同类型的数据不可能可以进行赋值
	QNode* phead;
	QNode* tail;
	int size;
}QE;
//初始化
void QInit(QE* pst);
//销毁
void QDestory(QE* pst);
//插入
void QPush(QE* pst,int x);
//删除
void QPop(QE*pst);
//取队头数据
int QFront(QE* pst);
//取队尾数据
int QBack(QE* pst);
//判空
bool QEmptry(QE* pst);