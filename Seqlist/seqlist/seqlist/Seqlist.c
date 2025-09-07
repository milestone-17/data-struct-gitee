#include "Seqlist.h"
void SLInit(SL*ps)
{
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
void SLDestory(SL* ps)
{
	if (ps->arr != NULL)
	{
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//void SLprint(SL ps)
//{
//	for (int i = 0; i < ps.size; i++)
//		printf("%d ", ps.arr[i]);
//	printf("\n");
//}
void SLApply(SL* ps)
{
	if(ps->size == ps->capacity)
	{
		int newcapacity = (ps->capacity == NULL ? 4 : 2 * ps->capacity);
		SLDateType* temp = (SLDateType*)realloc(ps->arr, sizeof(SLDateType) * newcapacity);
		if (temp == NULL)
		{
			perror("realloc");
			exit(1);
		}
		ps->capacity = newcapacity;
		ps->arr = temp;
	}
}
void SLPushBack(SL* ps,SLDateType x)
{
	
	assert(ps);//先进行断言,防止ps为空指针
	SLApply(ps);
	ps->arr[ps->size++] = x;//注意,插入了一个数据,有效数字扩大一位,size要++
}
void SLPushFront(SL* ps, SLDateType x)
{
	assert(ps);
	SLApply(ps);
	memmove(ps->arr + 1, ps->arr, sizeof(SLDateType) * ps->size);
	ps->arr[0] = x;//再进行插入
	++ps->size;//此时size依旧要++
}	
void SLPushNoknow(SL* ps, int num, SLDateType x)
{
	assert(ps);
	assert( num>=0 && num <= ps->size);//此处需判断插入位置是否在有效数字之间,此处num = size也可直接开辟空间
	SLApply(ps);
	memmove(ps->arr + num + 1, ps->arr + num, sizeof(SLDateType) * (ps->size - num ));
	ps->arr[num] = x;
	++ps->size;
}
void SLCleanBack(SL* ps)
{
	assert(ps);
	assert(ps->size);//加入判断有效数字是否为0,不为0才可删
	//尾删其实就是有效数字少一个即可
	ps->size--;
}
void SLCleanFront(SL* ps)
{
	assert(ps);
	assert(ps->size);
	memmove(ps->arr, ps->arr + 1, sizeof(SLDateType) * ps->size - 1);
	ps->size--;
}
void SLCleanNoknow(SL* ps, int n)
{
	assert(ps);
	assert(ps->size);
	assert(n >= 0 && n < ps -> size);
	memmove(ps->arr + n, ps->arr + n + 1, sizeof(SLDateType) * (ps->size - n - 1));
	ps->size--;
}
//int SLFind(SL* ps, int n)
//{
//	assert(ps);
//	for (int i = 0; i < ps->size; i++)
//	{
//		if (ps->arr[i] == n)
//			return i;
//	}
//	return -1;//如果没有,返回值应该小于0,因为下标大于等于0
//}