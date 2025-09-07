#include "SeqList.h"
////void SeqTest01()
//{
//	SL s1;
//	SLInit(s1);
//} SL未初始化
//void SLTest01()
//{
//	SL s1;
//	SLInit(&s1);
//	//增删查找工作
//	//尾插
//	SLPushBack(&s1, 1);
//	SLprint(s1);
//	SLPushBack(&s1, 2);
//	SLprint(s1);
//	SLPushBack(&s1, 3);
//	SLprint(s1);
//	//头插
//	SLPushFront(&s1, 4);//SLDateType是数据类型
//	SLprint(s1);
//	SLPushFront(&s1, 5);
//	SLprint(s1);
//	SLPushFront(&s1, 6);
//	SLprint(s1);
//	//尾删与头删
//	/*SLPopBack(&s1);
//	SLprint(s1);
//	SLPopBack(&s1);
//	SLprint(s1);
//	SLPopFront(&s1);
//	SLprint(s1);
//	SLPopFront(&s1);
//	SLprint(s1);
//	SLPopFront(&s1);
//	SLprint(s1);*/
//	//指定位置插入
//	SLPushRanm(&s1, 3, 4);
//	SLprint(s1);
//	//查找是否有数
//	int find = SLFind(&s1, 10);
//	if (find < 0)
//		printf("没有\n");
//	else
//		printf("找到了,下标为:%d", find);
//	SLDestory(&s1);
//}
void ContactTest01()
{
	Contact con;
	ContactInit(&con);
	ContactDestory(&con);
	ContactAdd(&con);
}
int main()
{
	//SLTest01();
	ContactTest01();
	return 0;
}