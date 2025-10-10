#include "Queue.h";
int main()
{
	QE q;
	QInit(&q);
	QPush(&q, 1);
	QPush(&q, 2);
	QPush(&q, 3);
	QPush(&q, 4);
	while (!QEmptry(&q))
	{
		printf("%d ", QFront(&q));
		QPop(&q);
	}
	QDestory(&q);
	return 0;
}