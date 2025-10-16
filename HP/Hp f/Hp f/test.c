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
		int ret = HPTop(&s);
		printf("%d\n", ret);
		HPPop(&s);
	}
}
void HPSort(HPDType* arr, int n)
{
	//方法一
	/*for (int i = 0; i < n; i++)
	{
		AdUp(arr,i );
	}
	int end = n - 1;
	while (end > 0)
	{
		swap(&arr[0], &arr[end]);
		AdDn(arr, end, 0);
		end--;
	}*/
	//方法二
	int end = (n - 1 - 1) / 2;//最后的孩子下标为n-1,则它父母为n-1-1再整体除2
	while (end--)
	{
		AdDn(arr, n, end);
	}
}
void HPTest2()
{
	int arr[] = {4,5,6,7,3,11,32,54,648,989,312,145};
	int sz = sizeof(arr) / sizeof(arr[0]);
	HPSort(arr, sz);
	//堆	排序
	//降序,建小堆 再借助前面删除,进行交换,再向下调整
	//建大堆的话 9排在根时,要选出次大的,只能重新建堆,代价大
	//升序,同理

	//还有一个方法,倒着向下调整,效率比向上调整高(时间复杂度为O(N)),  先调倒数第一个非叶子数,调完再往前一位调
	
}
int main()
{
	//创建堆
	//HPTest1();
	//不用插入,对数组进行排序
	HPTest2();
	return 0;
}