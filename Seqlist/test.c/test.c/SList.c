#include "SList.h"
void SLPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;
	while (pcur)
	{
		printf("%d->", pcur->date);
		pcur = pcur->nest;
	}
	printf("NULL\n");
}
SLTNode* SLTApply(SLTDateType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	if (newnode == NULL)
	{
		perror("malloc");
		exit(1); 
	}
	newnode->date = x;
	newnode->nest = NULL;
}
void SLTPushBack(SLTNode** phead, SLTDateType x)
{
	assert(phead);
	//申请空间
	SLTNode**newnode = SLTApply(x);
	//如果第一个节点为空   是否为空,要看test.c的赋值情况
	if (*phead == NULL)
	{
		*phead = newnode;

	}
	else
	{
		//找尾
		SLTNode* ptr = *phead;
		//如果直接用*phead,*phead == NULL,如果再遍历链表4		, 找不到链表第一个节点

		while (ptr->nest)
		{
			//ptr->date = x;开辟空间已经赋值好了
			ptr = ptr->nest;
		}
		ptr->nest = newnode;
	}
}
void SLTPushFront(SLTNode** phead, SLTDateType x)
{
	//申请空间
	SLTNode* newnode = SLTApply(x);
	newnode->nest = *phead;
	//*phead 
	*phead = newnode;
}
void SLTCleanBack(SLTNode**phead)
{
	//assert(phead);
	////链表不能为空
	//assert(*phead);
	//if ((*phead)->nest == NULL)
	//{
	//	free(*phead);
	//	*phead = NULL;
	//}
	//else{
	//	SLTNode* ptr1 = *phead;
	//	while (ptr1->nest)
	//	{
	//		*phead = ptr1;
	//		ptr1 = ptr1->nest;
	//	}
	//	*phead->nest = NULL;
	//*phead->nest错误原因,->优先级高于*,应加上一个括号
		assert(phead);
		//链表不能为空
		assert(*phead);
		//引入两个变量
		SLTNode* ptr1 = *phead;
		SLTNode* ptr2 = *phead;
		while (ptr1->nest)
		{
			ptr2 = ptr1;
			ptr1 = ptr1->nest;
		}
		free(ptr1);
		ptr1 = NULL;
		ptr2->nest = NULL;
	}

	
void SLTCleanFront(SLTNode** phead)
{
	assert(*phead && phead);//phead断言防止传过来的&plist为NULL
	//如果直接释放*phead,无法找到下一个节点
	/*SLTNode* ptr = *phead;
	*phead = ptr->nest;
	free(ptr);
	ptr = NULL;*/
	//也可改为
	SLTNode* nest = (*phead)->nest;//优先级
	free(*phead);
	*phead = nest;
	//该代码经测试,多个节点与一个节点都符合
}
SLTNode* SLTFind(SLTNode* phead, SLTDateType x)
{
	assert(phead);
	SLTNode* ptrc = phead;
	//ptr== NULL,也应对应的date
	while (ptrc)
	{
		if (ptrc->date == x)
		{
			printf("找到了\n");
			return ptrc;
		}
		ptrc = ptrc->nest;
	}
	printf("没找到\n");
	return NULL;
}
//在指定位置之前插入数据
void SLTInsert(SLTNode** phead, SLTNode* pos, SLTDateType x)
{
	assert(*phead &&phead&&pos);
	SLTNode* newnode = SLTApply(x);
	//判断pos与*phead是否相等
	if (pos == *phead)
	{
		SLTPushFront(phead, x);
	}
	else 
	{
		SLTNode* ptr = *phead;
		while (ptr->nest != pos)
		{
			ptr = ptr->nest;
		}
		newnode->nest = pos;
		ptr->nest = newnode;
	}
}
//在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDateType x)
{
	assert(pos);
	SLTNode* newnode = SLTApply(x);
	newnode->nest = pos->nest;
	pos->nest = newnode;
}
//删除pos节点
void SLTErase(SLTNode** phead, SLTNode* pos)
{
	assert(*phead && pos && phead);
	SLTNode* ptr = *phead;
	//pos是否与*phead相等
	if (pos == *phead)
	{
		//头删
		SLTCleanFront(phead);
		
	}
	else {
		while (ptr->nest != pos)
		{
			ptr = ptr->nest;
		}
		ptr->nest = pos->nest;

	}
	
}
//删除pos之后的节点
void SLTEraseAfter(SLTNode* pos)//不用头节点即可找到pos
{
	assert(pos&&pos->nest);
	SLTNode* ptr = pos->nest;
	pos->nest = ptr->nest;
	free(ptr);
	ptr = NULL;
}
//销毁链表
void SLTDestory(SLTNode** phead)
{
	assert(*phead && phead);
	SLTNode* ptr = *phead;
	while (ptr)
	{
		SLTNode*nest = ptr->nest;
		free(ptr);
		ptr = nest;;
	}
}