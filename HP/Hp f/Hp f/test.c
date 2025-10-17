#include "HP.h"
#include <time.h>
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
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void CreatNum()
{
	srand((unsigned)time(NULL));
	int n = 100000;
	//为了检验是否为最大,可以自己先随机生成,再手动更改,创建最大的k个数
	FILE* pf = fopen("test.txt", "w");
	if (pf == NULL)
	{
		perror("fopen");
		// 因为函数返回值是void，所以这里不能return 1，可直接返回
		return;
	}
	for (int i = 0; i < n; i++)
	{
		int a = (rand()+i)%10000;//i 每次都会变,可以尽可能减少重复数
		// 写入生成的随机数a，而不是固定的5
		fprintf(pf, "%d\n", a);
	}
	// 关闭文件，确保数据写入文件
	fclose(pf);
}
void TopK()
{
	int k = 0;
	printf("请打印你要查找k个最大的数\n");
	scanf_s("%d", &k);
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		// 因为函数返回值是void，所以这里不能return 1，可直接返回
		return;
	}
	//因为k是未定的,所以使用动态开辟空间较好
	int* Maxk = (int*)malloc(sizeof(int) * k);
	for(int i = 0;i<k;i++)
	{
		fscanf_s(pf, "%d",&Maxk[i]);
	}

	int end = (k - 1 - 1) / 2;
	while (end--)
	{
		AdDn(Maxk, k, end);
	}
	//for (int i = 0; i < k; i++)
	//	//printf("%d ", *Maxk[i]);//Maxk[i] *(Maxk+i)  所以不用解引用,数组也一样
	//	printf("%d ", Maxk[i]);//Maxk[i] *(Maxk+i)  所以不用解引用,数组也一样
	int x = 0;
	
	while ( (fscanf_s(pf, "%d", &x) != EOF))//传递的应该为int* 即&x
	{
		if (x > Maxk[0])
		{
			swap(&x, &Maxk[0]);

			AdDn(Maxk, k, 0);
		}
	}
	fclose(pf);
	for (int i = 0; i < k; i++)
		printf("%d  ", Maxk[i]);

}
void HPTest3()
{
	//CreatNum();
	TopK();
}
int main()
{
	//创建堆
	//HPTest1();
	//不用插入,对数组进行排序
	//HPTest2();
	//查找前Top--k个数据
	HPTest3();
	return 0;
}