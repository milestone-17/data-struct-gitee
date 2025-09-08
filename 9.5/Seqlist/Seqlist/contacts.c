#include "Contacts.h"
#include "SeqList.h"
#define _CRT_SECURE_NO_WARNINGS 1
void ContactInit(Contact* con)
{
	SLInit(con);
}
void ContactDestory(Contact* con)
{
	SLDestory(con);
}
void ContactAdd(Contact* con)
{
	printf("你要添加的联系人姓名:");
	scanf("%s ", con);
}