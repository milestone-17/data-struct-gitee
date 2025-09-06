#include "SeqList.h"
//void SeqTest01()
//{
//	SL s1;
//	SLInit(s1);
//} SL未初始化
void SLTest01()
{
	SL s1;
	SLInit(&s1);
	//增删查找工作
	//尾插
	SLPushBack(&s1, 1);
	SLprint(s1);
	SLPushBack(&s1, 2);
	SLprint(s1);
	SLPushBack(&s1, 3);
	SLprint(s1);
	//头插
	SLPushFront(&s1, 4);//SLDateType是数据类型
	SLprint(s1);
	SLPushFront(&s1, 5);
	SLprint(s1);
	SLPushFront(&s1, 6);
	SLprint(s1);
	//尾删
	SLPopBack(&s1);
	SLprint(s1);
	SLPopBack(&s1);
	SLprint(s1);
	SLPopFront(&s1);
	SLprint(s1);
	SLPopFront(&s1);
	SLprint(s1);
	SLPopFront(&s1);
	SLprint(s1);
	SLDestory(&s1);
}
int main()
{
	SLTest01();
	return 0;
}