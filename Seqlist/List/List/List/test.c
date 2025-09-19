#include "List.h"
void LTTest01()
{

	//LTNode* plist = NULL;
	//LTInit(&plist);
	//通过返回值进行
	LTNode* plist = LTInit();

	/*LTPushBack(plist, 1);
	LTPrint(plist);
	LTPushBack(plist, 2);
	LTPrint(plist);
	LTPushBack(plist, 3);
	LTPrint(plist);
	LTPushBack(plist, 4);
	LTPrint(plist);*/

	LTPushFront(plist, 4);
	LTPrint(plist);
	LTPushFront(plist, 3);
	LTPrint(plist);
	LTPushFront(plist, 2);
	LTPrint(plist);
	LTPushFront(plist, 1);
	LTPrint(plist);
	LTPushFront(plist, 0);
	LTPrint(plist);

	//尾删
	/*LTCleanBack(plist);
	LTPrint(plist);
	LTCleanBack(plist);
	LTPrint(plist);
	 LTCleanBack(plist);
	LTPrint(plist);
	LTCleanBack(plist);
	LTPrint(plist);
	LTCleanBack(plist);
	LTPrint(plist);
	LTCleanBack(plist);
	LTPrint(plist);*/

	//头删
	/*LTCleanFront(plist);
	LTPrint(plist);
	LTCleanFront(plist);
	LTPrint(plist);
	LTCleanFront(plist);
	LTPrint(plist);
	LTCleanFront(plist);
	LTPrint(plist);
	LTCleanFront(plist);
	LTPrint(plist);
	LTCleanFront(plist);
	LTPrint(plist);*/

	//查找数据
	LTNode* find = LTFind(plist, 3);
	if (find == NULL)
		printf("找不到\n");
	else
		printf("找到了\n");
	//在指定位置之后插入数据
	LTErase(find, 4);
	LTPrint(plist);
	//删除指定数据
	LTClean(find);
	LTPrint(plist);
	//销毁
	LTDestory(plist);
	plist = NULL;


}


int main()
 {
	LTTest01();
	return 0;
}