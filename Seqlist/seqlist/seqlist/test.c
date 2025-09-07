#include "Seqlist.h"
//void SLTest01()
//{
//	//创建数据表
//	SL s1;
//	SLInit(&s1);//后续在test.c加上代码只需在SLTest01加上函数名(&s1)
//	//尾插
//	SLPushBack(&s1, 1);
//	SLprint(s1);
//	SLPushBack(&s1, 2);
//	SLprint(s1);
//	SLPushBack(&s1, 3);
//	SLprint(s1);
//	SLPushBack(&s1, 4);
//	SLprint(s1);
//	SLPushBack(&s1, 5);
//	SLprint(s1);
//	//头插
//	SLPushFront(&s1, 6);
//	SLprint(s1);
//	SLPushFront(&s1, 7);
//	SLprint(s1);
//	SLPushNoknow(&s1, 3, 3);
//	SLprint(s1);
//	SLPushNoknow(&s1, 1, 1);
//	//尾删
//	SLCleanBack(&s1);
//	SLprint(s1);
//	SLCleanBack(&s1);
//	SLprint(s1);
//	//头删
//	SLCleanFront(&s1);
//	SLprint(s1);
//	SLCleanFront(&s1);
//	SLprint(s1);
//	//指定位置删除
//	SLCleanNoknow(&s1, 1);
//	SLprint(s1);
//	SLCleanNoknow(&s1, 0);
//	SLprint(s1);
//	//查找数据
//	int find = SLFind(&s1, 10);
//	if (find < 0)
//		printf("找不到\n");
//	else
//		printf("找到了,下标为%d\n", find);
//	//顺序表销毁
//	SLDestory(&s1);
//}
void ConTest01()
{
	Contact con;
	ConInit(&con);
	ConAdd(&con);
}
int main()
{
	//SLTest01();
	ConTest01();
	return 0;
}