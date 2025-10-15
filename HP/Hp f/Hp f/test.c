#include "HP.h"
void HPTest1()
{
	HP s;
	int arr[10] = { 4,5,12,3,7,789,2,1,6,66 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	
	HPInit(&s);
	for(int i  = 0;i<sz;i++)
	{
		HPPush(&s, arr[i]);
		
	}
	while (!HPEmptry(&s))
	{
		printf("%d\n", HPTop(&s));
		HPPop(&s);
		
	}
}
int main()
{
	HPTest1();
	return 0;
}