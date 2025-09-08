#define _CRT_SECURE_NO_WARNINGS 1
#define case break ;case
#include "Seqlist.h"
#include "Contacts.h"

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
void menu()
{
	printf("************   通讯录  *************************\n");
	printf("******1.增加联系人   2.清除联系人***************\n");
	printf("******3.展示联系人   4.修改联系人***************\n");
	printf("******5.查找联系人   0.退出*********************\n");
	
}
int main()
{
	//SLTest01();
	Contact con;
	int input = -1;
	ConInit(&con);
	//与前面操作一样.存与读也调用函数,在Contacts.c实现
	//导入数据
	ReadCon(&con);
	do
	{
		menu();
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			ConAdd(&con);
			break;
		case 2:
			ConClean(&con);
			break;
		case 3:
			ConShow(&con);
			break;
		case 4:
			ConFix(&con);
			break;
		case 5:
			ConFind(&con);
			break;
		case 0:
			printf("退出中\n");
			break;
		default:
			printf("输入的数字有误\n");
		}
	} while (input);
	//保存数据
	WriteCon(&con);
	ConDestory(&con);
	printf("通讯录销毁成功\n");


	return 0;
}