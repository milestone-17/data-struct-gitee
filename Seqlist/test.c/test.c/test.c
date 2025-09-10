#include "SList.h"
void SListTest01()
{
	//链表由一个一个节点组成
	//此处创建节点
	//SLTNode* node1 =(SLTNode*) malloc(sizeof(SLTNode));
	//node1->date = 1;

	//SLTNode* node2 =(SLTNode*) malloc(sizeof(SLTNode));
	//node2->date = 2;

	//SLTNode* node3 =(SLTNode*) malloc(sizeof(SLTNode));
	//node3->date = 3;

	//SLTNode* node4 =(SLTNode*) malloc(sizeof(SLTNode));
	//node4->date = 4;

	////链接起来
	//node1->nest = node2;
	//node2->nest = node3;
	//node3->nest = node4;
	//node4->nest = NULL;

	////打印单链表
	//SLTNode* SLTist = node1;
	//SLPrint(SLTist);  
	SLTNode* plist = NULL;
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushBack(&plist, 4);
	SLPrint(plist);
	/*SLTPushFront(&plist, 4);
	SLTPushFront(&plist, 3);
	SLTPushFront(&plist, 2);
	SLTPushFront(&plist, 1);*/
	//SLPrint(plist);
	//SLTCleanBack(&plist);
	//SLPrint(plist); 
	//SLTCleanFront(&plist);
	//SLPrint(plist);
	//查找
	SLTNode *find = SLTFind(plist, 2);

	//在指定位置之前插入数据
	//SLTInsert(&plist, find, 2);
	//SLPrint(plist);

	///在指定位置之后插入数据
	//SLTInsertAfter(find, 0);
	//SLPrint(plist);

	//删除pos节点
	//SLTErase(&plist, find);
	//SLPrint(plist);

	//删除pos之后的节点
	SLTEraseAfter(find);//不用头节点即可找到pos
	SLPrint(plist);

	//销毁链表
	SLTDestory(&plist);
}
int main()
{
	SListTest01();
	return 0;
}