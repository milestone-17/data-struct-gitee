#define _CRT_SECURE_NO_WARNINGS 1

#include "Seqlist.h"
#include "Contacts.h"
void ConInit(Contact* con)
{
	SLInit(con);
}
void ContDestory(Contact* con)
{
	SLDestory(con);
}
void ConAdd(Contact* con)
{
	PnInfo fo = { 0 };//与Contact  和SL s1一样  创建一个表或结构体
	printf("请输入联系人信息\n");
	printf("输入姓名:");
	scanf("%s", fo.name);//直接传值 直接访问
	printf("输入年龄:");
	scanf("%d", &(fo.age));
	printf("输入性别:\n");
	scanf("%s", fo.gender);
	printf("输入电话:\n");
	scanf("%s",fo.tale);
	//ss
}