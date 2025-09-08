#pragma once
#include <stdio.h>
#define NAME_MAX 20
#define GENDER_MAX 10
#define TALE_MAX 20
#define ADDR_MAX 100
typedef struct personInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX];
	int age;
	char tele[TALE_MAX];
	char addr[ADDR_MAX];
}perfo;
//定义好了结构体类型,往顺序表存
//对通讯录操作,就是对顺序表初始化
//所以对顺序表改名,为了直观观察
typedef struct SeqList Contact;//前置声明
//通讯录初始化
void ContactInit(Contact* con);
//通讯录销毁
void ContactDestory(Contact* con);
//通讯录添加数据
void ContactAdd(Contact* con);
//通讯录删除数据
void ContactClean(Contact* con);
//通讯录的修改
void ContactModify(Contact* con);
//通讯录的查找
void ContactFind(Contact* con);
//展示通讯录数据
void ContactShow(Contact* con);