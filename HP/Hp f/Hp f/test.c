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
	//HP hp;
	//int x = 0;
	//for (int i = 0; i < n; i++)
	//{
	//	HPPush(&hp, arr[i]);//其中插入包含的向上调整算法要是建立大堆的
	//}
	//while (!HPEmptry(&hp))
	//{
	//	arr[x++] = HPTop(&hp);
	//	HPPop(&hp);
	//}
	//HPDestory(&hp);
	for (int i = n-1; i >=0 ; i--)
	{
		AdUp(arr, i);
	}
	for (int i = n-1;i>0;i--)
	{
		swap(&arr[0], &arr[i-1]);
		AdDn(arr, i, 0);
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
	//生成随机种子
	srand((unsigned int)time(NULL));
	//打开文件
	FILE* pf = fopen("test.txt", "w");
	if (pf == NULL)
	{
		perror("pf");
		exit(1);
	}
	for (int i = 0; i < 1000000; i++)
	{
		int x = rand() % 100000000;
		fprintf(pf, "%d\n", x);
	}
}
void TopK()
{
	int k;
	printf("输入你要查找的k个大的数\n");
	scanf_s("%d", &k);
	//k是动态输入,只能malloc
	int* a = (int*)malloc(sizeof(int) * k);
	if (a == NULL)
	{
		perror("malloc");
		return;
	}
	//将前k个数据写入数组中
	for (int i = 0; i < k; i++)
	{
		fscanf_s("pf", "%d", &a[i]);
	}
	//调整大小
	int end = (k - 1 - 1) / 2;//与前面向下调整算法一样
	while (end--)
	{
		AdDn(a, k, end);
	}
	int x = 0;
	//fscanf读取数据会不断移动光标, 所以可以直接接着读
	while ((fscanf_s("pf", "%d", &x) != EOF))
	{
		if (x > a[0])
		{
			swap(&x,&a[0]);
			AdDn(a, k, 0);//只变换了一个数据,使用一次向下调整算法即可
		}
	}
	for (int i = 0; i < k; i++)
		printf("%d\n", a[i]);
	fclose("pf");
	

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