#define _CRT_SECURE_NO_WARNINGS 1

#include "Seqlist.h"
#include "Contacts.h"
#include "string.h"
int conpare(const* p1, const* p2)
{
	return strcmp(p1, p2);
}
void ConInit(Contact* con)
{
	SLInit(con);
}
void ConDestory(Contact* con)
{
	SLDestory(con);
}
void ConAdd(Contact* con)
{
	PnInfo fo = { 0 };//与Contact  和SL s1一样  创建一个表或结构体
	printf("输入姓名:\n");
	scanf("%s", fo.name);//直接传值 直接访问

	printf("输入年龄:\n");
	scanf("%d", &fo.age);

	printf("输入性别:\n");
	scanf("%s", fo.gender);

	printf("输入电话:\n");
	scanf("%s",fo.tale);

	printf("输入地址:\n");
	scanf("%s", fo.addr);

	//往通讯录添加数据
	SLPushBack(con,fo);
}
int FindByName(Contact*con,char Name[])
{
	for (int i = 0; i < con->size; i++)
	{
		if (strcmp(con->arr[i].name, Name) == 0)
		{
			return i;
		}
	}
	return -1;//与顺序表一样
}
void ConClean(Contact* con)
{
	//必须存在,才能删除
	char Name[NAME_MAX];
	printf("请输入删除联系人的名字:\n");
	scanf("%s", Name);
	int find =FindByName(con, Name);
	if (find < 0)
	{
		printf("该联系人信息不存在\n");
		return;
	}
	SLCleanNoknow(con, find);
	printf("删除成功\n");
}
void ConFix(Contact* con)
{
	char Name[NAME_MAX];
	printf("请输入需要修改联系人信息的姓名\n");
	scanf("%s", Name);
	int find = FindByName(con, Name);
	if (find < 0)
	{
		printf("该联系人信息不存在\n");
		return;
	}
	//直接对联系人进行再次赋值
	printf("输入姓名:\n");
	scanf("%s", con->arr[find].name);//直接传值 直接访问

	printf("输入年龄:\n");
	scanf("%d", &con->arr[find].age);

	printf("输入性别:\n");
	scanf("%s", con->arr[find].gender);

	printf("输入电话:\n");
	scanf("%s", con->arr[find].tale);

	printf("输入地址:\n");
	scanf("%s", con->arr[find].addr);

}
void ConShow(Contact* con)
{
	printf("姓名  年龄  性别  电话  地址\n");
	for (int i = 0; i < con->size; i++)
	{
		printf("%3s %3d %3s %3s %3s\n", con->arr[i].name, con->arr[i].age, con->arr[i].gender, con->arr[i].tale, con->arr[i].addr);
	}
}
void ConFind(Contact* con)
{
	char Name[NAME_MAX];
	printf("输入要查找联系人的姓名:\n");
	scanf("%s", Name);
	int find = FindByName(con, Name);
	if (find < 0)
	{
		printf("查找联系人不存在\n");
		return;
	}
	printf("姓名  年龄  性别  电话  地址\n");
	printf("%3s %3d %3s %3s %3s\n", con->arr[find].name, con->arr[find].age, con->arr[find].gender, con->arr[find].tale, con->arr[find].addr);

}
void ReadCon(Contact* con)
{
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}
	PnInfo info;//创建
	while (fread(&info, sizeof(PnInfo), 1, pf))//读出来了再插入到通讯录
	{
		SLPushBack(con, info);
	}
	fclose(pf);
	pf = NULL;
	printf("数据导入成功\n");
}
void WriteCon(Contact* con)
{
	FILE* pf = fopen("contact.txt", "wb");
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}
	fwrite(con->arr, sizeof(PnInfo), con->size, pf);
	fclose(pf);
	pf = NULL;
	printf("数据保存成功\n");
}