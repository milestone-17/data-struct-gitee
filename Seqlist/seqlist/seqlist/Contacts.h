#pragma once
#include <stdio.h>
#include <stdlib.h>
#define NAME_MAX 20
#define AGE_MAX 10
#define GENDER_MAX 10
#define TALE_MAX 20
#define ADDR_MAX 100
typedef struct personInfo
{
	char name[NAME_MAX];
	int age;
	char gender[AGE_MAX];
	char tale[GENDER_MAX];
	char addr[ADDR_MAX];
}PnInfo;
//typedef SL Contact;
//进行前置声明
typedef struct SeqList Contact;
//通讯录的初始化
void ConInit(Contact* con);
//通讯录的销毁
void ConDestory(Contact* con);
//通讯录的添加
void ConAdd(Contact* con);
//通讯录的删除
void ConClean(Contact* con);
//展示通讯录的数据
void ConShow(Contact* con);
//通讯录的查找
void ConFind(Contact* con);
//通讯录的修改
void ConFix(Contact* con);
//通讯录的导入
void ReadCon(Contact* con);
//通讯录的保存
void WriteCon(Contact* con);


