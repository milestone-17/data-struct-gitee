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
void SLapply(SL* ps)
{
	//插入数据之前先看空间大小够不够
	if (ps->capacity == ps->size)
	{
		
	/*if (ps->arr == NULL)
		return;*/
		//
		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		SLDateType* temp = (SLDateType*)realloc(ps->arr, newcapacity * sizeof(SLDateType));
		if (temp == NULL)
		{
			perror("realloc fail");
			exit(1);
		}
		//空间申请成功
		ps->capacity = newcapacity;
		ps->arr = temp;
	}
}
//void SLprint(SL s)
//{
//	for (int i = 0; i < s.size; i++)
//		printf("%d ", s.arr[i]);
//	printf("\n");
//}
//尾插
void SLPushBack(SL* ps, SLDateType x)
{
	assert(ps);
	//ps->arr[ps->size] = x;
	//ps->size++;
	
		//申请空间,每次写太过麻烦,所以直接写一个函数
	SLapply(ps);
	ps->arr[ps->size++] = x;
}
void SLPushFront(SL* ps, SLDateType x)
{
	assert(ps);
	SLapply(ps);
	//头插交换数据,可以采用循环,也可以采用memove,使用循环,若数过大,可能导致效率低
	/*for (int i = ps->size; i >0; i--)
	{
		ps->arr[i] = ps->arr[i-1];
	}*/
	memmove(ps->arr + 1, ps->arr, sizeof(SLDateType) * ps->size);
	ps->arr[0] = x;
	ps->size++;		
}
void SLPopBack(SL* ps)
{
	assert(ps);
	assert(ps->size);
	ps->size--;
}
void SLPopFront(SL* ps)
{
	assert(ps);
	assert(ps->size);
	/*for (int i = 0; i<ps->size; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}*/
	memmove(ps->arr, ps->arr + 1, sizeof(SLDateType) * ps->size);
	ps->size--;
}
