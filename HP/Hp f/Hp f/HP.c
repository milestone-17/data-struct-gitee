#include "HP.h"
void HPInit(HP* pst)
{
	assert(pst);
	pst->arr = NULL;
	pst->capacity = pst->size = 0;
}
void HPDestory(HP* pst)
{
	assert(pst);
	free(pst);
	pst ->arr= NULL;
	pst->capacity = pst->size = 0;
}
void swap(HPDType* parent, HPDType* child)
{
	HPDType* temp = parent;
	parent = child;
	child = temp;
}
void AdUp(HPDType * a, int child)
{
	int parent = (child - 1) / 2;
	while (child>0)
	{
		//大堆
		if(a[child]>a[parent])
		{
			//单独创建swap函数,后续有用
			swap(&a[parent], &a[child]);
			int temp = 0;
			child = parent; 
			parent = (child - 1) / 2;
		}
		else
			break;
	}
}
void HPPush(HP* pst,HPDType x)
{
	assert(pst);
	//插入数据之前先看空间大小够不够
		if (pst->capacity == pst->size)
		{

			/*if (ps->arr == NULL)
				return;*/
				//
			size_t newcapacity = pst->capacity == 0 ? 4 : 2 * pst->capacity;
			HPDType * temp = (HPDType*)realloc(pst->arr, newcapacity * sizeof(HPDType));
			if (temp == NULL)
			{
				perror("realloc fail");
				exit(1);
			}
			//空间申请成功
			pst->capacity = newcapacity;
			pst->arr = temp;
		}
		pst->arr[pst->size++] = x;
		AdUp(pst->arr, pst->size-1);
}
//左右孩子都是大堆或者小堆才可使用向下调整算法
void AdDn(HPDType* a,int n,int parent)
{
	int child = parent * 2 + 1;
	while (child<n)
	{
		//假设法,找出最小的孩子
		if (child + 1< n && a[child] < a[child + 1])
		{
			++child;//把大的孩子往上调,可以保证,父亲一定是大于孩子的
		}
 		 if (a[child] > a[parent])
		{
			swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
	}
}
void HPPop(HP* pst)
{
	assert(pst);
	assert(pst->size > 0);
	swap(&pst->arr[0], &pst->arr[pst->size]);
	pst->size--;//先将size-1,原来的根节点变成了最后一个孩子,再进行size--,则成功删除根节点
	AdDn(pst->arr,pst->size,0);
}
HPDType HPTop(HP* pst)
{
	assert(pst);
	return pst->arr[0];
}
bool HPEmptry(HP* pst)
{
	assert(pst);
	return pst->size == 0;
}