#include "Queue.h";
void QInit(QE* pst)
{
	pst->phead = pst->tail = NULL;
	pst->size = 0;
}
void QDestory(QE* pst)
{
	assert(pst);
	QNode* cur = pst->phead;
	while (cur)
	{
		QNode* next = cur->next;
		free(cur);
		cur = next;
	}
	pst->size = 0;
	pst->phead = pst->tail = NULL;
}
void QPush(QE* pst,int x)
{
	assert(pst);
	QNode* new = (QNode*)malloc(sizeof(QNode));
	if (new == NULL)
	{
		perror("malloc");
		return;
	}
	new->val = x;
	new->next = NULL;
	if (pst->phead == NULL)//只有一个节点,
		pst->phead = pst->tail = new;
	else//多个节点
	{
		pst->tail->next = new;
		pst->tail = new;
	}
	pst->size++;
}
void QPop(QE* pst)
{
	QNode* temp = pst->phead->next;
	free(pst->phead);
	pst->phead = temp;
	//此处的temp只是局部变量,没有开辟空间,出此函数即销毁,与那些开辟空间,需要释放空间的不同
	pst->size--;
}
int QFront(QE* pst)
{
	assert(pst);
	return pst->phead->val;
}
int QBack(QE* pst)
{
	assert(pst);
	return pst->tail->val;
}
bool QEmptry(QE* pst)
{
	assert(pst);
	return pst->size == 0;
}
