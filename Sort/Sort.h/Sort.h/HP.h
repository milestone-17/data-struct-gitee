#pragma once
#include <stdio.h>
#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
//创建结构体
typedef int HPDType;
typedef struct HPDate
{
    HPDType* arr;
    int size;
    int capacity;
}HP;
//默认初始化堆 
void HPInit(HP* pst);//利⽤给定数组初始化堆//一级指针原因:函数内部需要修改的是 HP 结构体内部的成员（比如给 arr 分配内存、设置 size 和 capacity），而不是 pst 指针本身的指向。
//堆的销毁 
void HPDestory(HP* pst);
//堆的插⼊ 
void HPPush(HP* pst,HPDType x);
//堆的删除 
HPDType HPTop(HP* pst);
//  删除堆顶的数据 
void HPPop(HP* pst);
// // 判空 
bool HPEmptry(HP* pst);
//求size 
int HPSize(HP* pst);
//向上调整算法
void AdUp(HPDType*  x, int child);//此处不传结构体指针,后续有作用
//向下调整算法 
void AdDn(HPDType* arr, int n, int parent);
//判空
bool HPEmptry(HP* pst);

//void swap(HPDType* p1, HPDType* p2);


