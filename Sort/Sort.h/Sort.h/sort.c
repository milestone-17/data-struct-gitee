#include "Sort.h"
void Print(int* a, int n)
{
	for (int i = 0; i < n; i++)
		printf("%d ", a[i]);
}
//插入排序  从查找位置的下标往前遍历,看他小于哪个,进行插入
void InsertSort(int* a, int n)
{
	//一趟  
	for (int right = 0; right < n-1; right++)
	{
		//提前存储right值
		int  end = right;
		int temp = a[end+1];
		while (end >= 0)
		{
			if (a[end] >temp)
			{
				a[end+1] = a[end];
				end--;
			}
			else
			{
				break;
			}
		}
		a[end+1] = temp;
	}
}
void ShellSort(int* a, int n)
{
	/*int gap = 3;
	for (int j = 0; j <= gap; j++)
	{
		for (int i = 0; i < n - gap; i = i+gap)
		{
			int end = i;
			int temp = a[end + gap];
			while (end >= 0)
			{
				if (a[end] > a[end + gap])
				{
					a[end + gap] = a[end];
					end-=gap;
				}
				else
					break;
			}
			a[end+gap] = temp;
		}
	}*/
	//两个循环
	 /*int gap = 3;
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int temp = a[end + gap];
			while (end >= 0)
			{
				if (a[end] > a[end + gap])
				{
					a[end + gap] = a[end];
					end -= gap;
				}
				else
					break;
			}
			a[end + gap] = temp;
		}
	*/
	//动态变化,成功排序
	int gap = n;
	while (gap >= 1)
	{
		gap = gap / 3 ;//加一是为了后面能够出现 gap等于0/1,加上1,可以终止循环
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int temp = a[end + gap];
			while (end >= 0)
			{
				if (a[end] > a[end + gap])
				{
					a[end + gap] = a[end];
					end -= gap;
				}
				else
					break;
			}
			a[end + gap] = temp;
		}
	}
	
}
//void swap(int* p1, int* p2)
//{
//	int temp= *p1;
//	*p1 = *p2;
//	*p2 = temp;
//}
void  SelectionSort(int* a, int n)
{
	//同时排大小
	
	int begin = 0;
	int end = n - 1;
	while(begin<end)
	{
		int mini = begin;
		int maxi = end;
		for (int i = begin+1; i < n; i++)
		{
			if (a[i] < a[mini])
			{
				mini = i;
			}
			if (a[i] > a[maxi])
				maxi = i;

		}

		//可能begin与与maxi重合
		if (maxi == begin)
			maxi = mini;
		swap(&a[begin], &a[mini]);
		swap(&a[end], &a[maxi]);
		begin++;
		end--;
	}
}
int GetMidi(int* a, int begin, int end)
{
	int left = a[begin];
	int right = a[end];
	int midi = (begin + end) / 2;
	int mid = a[midi];
	if (right > left)
	{
		if (mid > right)
			return end;
		else if (mid > left)
			return midi;
		else
			return begin;
	}
	else
	{
		if (mid > left)
			return begin;
		else if (mid > right)
			return midi;
		else
			return end;
	}

}
	//避免有序情况下 效率退化
	//1.随机选key
	//2.三数取中  最左边 最右边与中间取不是最大也不是最小的做key (不用再额外写递归的,只需将取的数与最左边的交换即可)

void QuickSort1(int* a, int left,int right)
{
	if (left >= right)
		return;
	//说明当前待排序的区间只有一个元素（left == right）或者无元素（left > right），这种情况下不需要再进行排序操作，直接 return 即可。
	//如果没有,递归会无限下去,导致栈溢出
	int begin = left;
	int end = right;
	int keyi =left ;
	//优化一:防止keyi对应的值是极端,取中间值
	int midi = GetMidi(a, left, right);
	swap(&a[left], &a[midi]);
	;//第一个key元素不用判断
	//partsort1 直接
	//partsort2 挖空
	//partsort3 前后指针
	
	//优化二:删去最后几层的递归(使用其他排序),提升效率
	//if (right - left <= 10)
	//{
	//	InsertSort(a, right - left + 1);
	//}
	//else
	//{
	//	while (begin < end)
	//	{
	//		while (a[end] >= a[keyi] && begin < end)
	//			end--;
	//		while (a[begin] <= a[keyi] && begin < end)
	//			begin++;
	//		swap(&a[begin], &a[end]);
	//	}
	//	//begin==end
	//	swap(&a[keyi], &a[end]);
	//	keyi = begin;
	//	QuickSort1(a, left, keyi - 1);
	//	QuickSort1(a, keyi + 1, right);
	//}
	//挖坑法
	if (right - left <= 10)
	{
		InsertSort(a+left, right - left + 1);//起始位置不定
		return;
	}
	else
	{
		int key = a[keyi];
		while (begin < end)
		{
			while (a[end] >= key && begin < end)
				end--;
			a[keyi] = a[end];
			keyi = end;
			while (a[begin] <= key && begin < end)
				begin++;
			a[end] = a[begin];
			keyi = begin;
		}
		//begin==end
		a[keyi] = key;
		QuickSort1(a, left, keyi - 1);
		QuickSort1(a, keyi + 1, right);
	}
}
//自省排序
#include"HP1.h"
void IntroSort(int* a, int left, int right, int depth, int defaultDepth)
{
	if (left >= right)
		return;
	if (right - left + 1 <= 10)
	{
		InsertSort(a + left, right - left + 1);//起始位置不定
		return;
	}
	else
	{
		if (depth > defaultDepth)
		{
			AdDn(a, right - left+1);
		}
		depth++;
		// 随机选key
		int randi = left + (rand() % (right - left));
		swap(&a[left], &a[randi]);
		int keyi = left;
		int prev = left;
		int cur = left + 1;
		while (cur < right)
		{
			if (a[right] < a[keyi] && ++prev != cur)
				swap(&a[prev], &a[cur]);
			cur++;
		}
		keyi = prev;
		QuickSort2(a, left, keyi - 1);
		QuickSort2(a, keyi + 1, right);
	}

}
//双指针法
void QuickSort2(int* a, int left, int right)
{
	if (left >= right)
		return;
	if (right - left + 1 <= 10)
	{
		InsertSort(a + left, right - left + 1);//起始位置不定
		return;
	}
	else
	{
		/*int keyi = left;
		int prev = left;
		int cur = left + 1;
		while (cur < right)
		{
			if (a[right] < a[keyi] && ++prev != cur)
				swap(&a[prev], &a[cur]);
			cur++;
		}
		keyi = prev;
		QuickSort2(a, left, keyi - 1);
		QuickSort2(a, keyi + 1, right);*/
		int logN = 0;
		int depth = 0;
		for (int i = 0; i < right; i *= 2)
		{
			logN++;
		}
		//自省排序
		IntroSort(a, left, right, depth, 2 * logN);
	}
}
//#include"HP.h"
//void QuickSortNonR(int* a, int left, int right)
//{
//	//使用栈
//	HP hp;
//	HPInit(&hp);
//	HPPush(&hp, left);//left 即下标
//	HPPush(&hp, right);
//	while(!(HPEmptry(&hp)))
//	{
//		int begin = HPTop(&hp);
//		HPPop(&hp);
//		int end = HPTop(&hp);
//		HPPop(&hp);
//
//		int keyi = begin;
//		int prev = begin;
//		int cur = begin + 1;
//		while (cur <= end)
//		{
//			if (a[right] < a[keyi] && ++prev != cur)
//				swap(&a[prev], &a[cur]);
//			cur++;
//		}
//		swap(&a[keyi], &a[cur]);
//		keyi = prev;
//		if (keyi + 1 < end)
//		{
//			HPPush(&hp, end);
//			HPPush(&hp, keyi+1);
//		}
//		if (begin < keyi - 1)
//		{
//		HPPush(&hp, keyi-1);
//		HPPush(&hp, begin);
//		}
//	}
//	HPDestory(&hp);
//}
void _Mergesort(int* a, int left, int right,int*temp)
{
	if (left >= right)
		return;
	int mid = left+(right-left) /2 ;
	_Mergesort(a, left, mid, temp);
	_Mergesort(a, mid+1, right, temp);
	int begin1 = left;
	int begin2 = mid+1;
	int end1 = mid;
	int end2 = right;
	int it = begin1;
	while (begin1 <= end1&&begin2<=end2)
	{
		if (a[begin1] < a[begin2])
			temp[it++] = a[begin1++];
		else
			temp[it++] = a[begin2++];
	}
	while (begin1 <= end1)
	{
		temp[it++] = a[begin1++];
	}
	while(begin2<=end2)
		temp[it++] = a[begin2++];
	for (int i = left; i <= right; i++)
		a[i] = temp[i];

}
//归并排序
void Mergesort(int* a, int n)
{
	int* temp = (int*)malloc(sizeof(int) * n);
	_Mergesort(a, 0, n-1,temp);
	free(temp);
}
//非递归  按照递归倒着来    如果入栈模拟递归的话,无法实现每个组返回再比大小
void MergeSortNonR(int* a, int n)
{
	int* temp = (int*)malloc(sizeof(int) * n);
	int gap = 1;
	while (gap < n)
	{
		for (int i = 0; i < n; i+=2*gap)
		{
			int begin1 = i;
			int end1 = i + gap - 1;
			//if (end1 >= 2)//修复右边界
			//	end1 = n - 1;
			int begin2 = i + gap;
			int end2 = begin2 + gap - 1;

			int it = begin1;
			if (begin2 >= n)
				break;
			else if (end2 >= n)
				end2 = n - 1; 
			while (begin1 <= end1 && begin2 <= end2)
			{
				
				if (a[begin1] <= a[begin2])
					temp[it++] = a[begin1++];
				else
					temp[it++] = a[begin2++];
			}
			while (begin1 <= end1)
			{
				temp[it++] = a[begin1++];
			}
			while (begin2 <= end2)
				temp[it++] = a[begin2++];
			//i+2*gap 不一定能一直保证在<n的范围内
			//for (int j = i; j < i+2*gap; j++)
			for (int j = i; j < it; j++)
			{
				a[j] = temp[j];
			}
		}
			gap *= 2;
		
	}
	free(temp);
}
void CountSort(int* a, int n)
{
	//按范围开辟空间,避免浪费空间
	int min = a[0];
	int max = a[n-1];
	for (int i = 0; i < n; i++)
	{
		if (a[i] < min)
			min = a[i];
		if (a[i] > max)
			max = a[i];
	}
	//{45,54,60,81,92,75,43,55,78,97,46,32};
	int range = max - min+1;//都要注意
	int* sum = (int*)calloc(range,sizeof(int));
	for (int i = 0; i < n; i++)
	{
		sum[a[i] - min] += 1;
	}
	int i = 0;
	for(int j = 0;j<range;j++)
	{
		while (sum[j]--)
		{
			a[i++] = j + min;
		}
	}
}
//快排之三路划分
void QuickSort3(int* a, int begin, int end)
{
	if (begin >= end)
		return;
	if (end - begin + 1 < 16)//减少最后几步的递归次数,提升效率
	{
		InsertSort(a + begin, end - begin + 1);//起始位置不固定
		return;
	}
	else
	{
		while (begin <= end)
		{
			int left = begin;
			int cur = left++;
			int key = a[left];
			int right = end - 1;
			while (cur <= right)
			{
				//cur对应的值小于key,与left交换,left++,cur++
				if (a[cur] < key)
				{
					swap(&a[cur], &a[left]);
					cur++;
					left++;
				}
				//cur对应的值大于key,与right交换,right再--,cur不用++,因为右边不确定,不知道到底是什么情况
				else if (a[cur] > key)
				{
					swap(&a[cur], &a[right]);
					right--;
				}
				else//cur对应的值等于key
				{
					cur++;
				}
			}
			//[begin,left-1] [left,right] [right,end-1]
			QuickSort3(a, begin, left - 1);
			QuickSort3(a, right, end - 1);
		}
	}
}
