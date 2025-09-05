#include "SeqList.h"
//void SLInit(SL s)//传入
//{
//	s.arr = NULL;
//	s.size = s.capacity = 0;
//}  SL未初始化
//顺序表的初始化
void SLInit(SL* ps)
{
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//顺序表的销毁
void  SLDestory(SL* ps)
{
	if (ps->arr)//等价于if((ps->arr0)!=NULL)
	{
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//尾插
void SLPopBack(SL* ps, SLDateType x)
{
	//ps->arr[ps->size] = x;
	//ps->size++;
	//插入数据之前先看空间大小够不够
	if (ps->capacity == ps->size)
	{
		realloc(ps, sizeof(SLDateType));
	}
	ps->arr[ps->size++] = x;
}
void SLPopFront(SL* ps, SLDateType x)
{

}
