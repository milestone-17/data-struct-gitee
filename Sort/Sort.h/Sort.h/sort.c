#include "Sort.h"
void Print(int* a, int n)
{
	for (int i = 0; i < n; i++)
		printf("%d ", a[i]);
}
void InsertSort(int* a, int n)
{
	//
	for (int i = 0; i < n-1; i++)//排到第n-1个,会排序第n个
	{
		int end = i;
		int temp = a[end+1];//提前标记,留存
		while (end >= 0)
		{
			if (a[end] > temp)
			{
				a[end + 1] = a[end];
				end--;
			}
			else//前面已经排好
				break;
		}
			//在外面进行赋值,是为了出现temp是最小时,最后一次循环会是end<,直接跳出循环,无法赋值
			a[end + 1] = temp;
	}
}
void ShellSort(int* a, int n)
{
	//一躺
	//int gap = 3;//gap为一就是插入排序
	//for (int j = 0; j < gap; j++)
	//{
	//	for (int i = j; i < n - gap; i++)
	//	{
	//		int end = i+gap
	//		int temp = a[end + gap];
	//		while (end > 0)
	//		{
	//			if (a[end] > a[end + gap])
	//			{
	//				a[end + gap] = a[end];
	//				end -= gap;
	//			}
	//			else
	//				break;
	//		}
	//		a[end + gap] = temp;
	//	}
	//}
	// 
	//改两个循环,效率没变
	//int gap = 3;//gap为一就是插入排序
	//	for (int i = 0; i < n - gap; i++)
	//	{
	//		int end = i;
	//		int temp = a[end + gap];
	//		while (end > 0)
	//		{
	//			if (a[end] > a[end + gap])
	//			{
	//				a[end + gap] = a[end];
	//				end -= gap;
	//			}
	//			else
	//				break;
	//		}
	//		a[end + gap] = temp;
	//	}

	//gap动态变化  可以成功排好序
	int gap = n;
	while (gap > 1)
	{
		gap = gap / 3 + 1;//加1是为了确保最后可以得出1/0,终止循环
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int temp = a[end + gap];
			while (end > 0)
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
void swap(int* p1, int* p2)
{
	int temp= *p1;
	*p1 = *p2;
	*p2 = temp;
}
void  SelectionSort(int* a, int n)
{
	//一趟
	//for (int i = 0; i < n; i++)
	//{
	//	int mini = i;
	//	for (int j = i; j < n; j++)
	//	{
	//		if (a[j] < a[mini])
	//			mini = j;//记录下标交换
	//	}
	//	if(mini!=i)
	//	swap(&a[mini], &a[i]);
	//}
	//效率太慢,不妨试试一次找出小与大
		int begin = 0;
		int end = n - 1;
		while (begin < end)
		{
		int mini = begin;
		int maxi = end;
			for (int j = begin+1; j < n; j++)
			{
				//不加一也可以,但那是自己跟自己比,无意义
				if (a[j] < a[mini])
					mini = j;//记录下标交换
				if (a[j] > a[maxi])
					maxi = j;
			}
			//如果begin与maxi重贴
			if (begin == maxi)
				maxi = mini;
			if (mini != begin)
				swap(&a[mini], &a[begin]);
			if (maxi != end)
				swap(&a[maxi], &a[end]);
			begin++;
			end--;
		}
		//有些结果出错,如果begin与maxi重贴,那就会出错,所以应该标记
}
int GetMidi(int* a, int begin, int end)
{
	int midi = (begin + end) / 2;
	if (a[begin] < a[end])
	{
		if (a[end] < a[midi])
		{
			return end;
		}
		else if (a[begin] < a[midi])
			return midi;
		else if(a[begin]>a[midi])
			return begin;
	}
	else
	{
		if (a[midi] > a[begin])
			return begin;
		else if (a[midi] > a[end])
			return midi;
		else if(a[end]>a[midi])//此处与上面那个大if语句的最后一句都可以是else直接
			return end;
	}

}
	//避免有序情况下 效率退化
	//1.随机选key
	//2.三数取中  最左边 最右边与中间取不是最大也不是最小的做key (不用再额外写递归的,只需将取的数与最左边的交换即可)

void QuickSort(int* a, int begin,int end)
{
	//一 可能栈溢出 二  数据大时,效率慢
	if (begin >= end)
		return;
	//单趟
	int midi = GetMidi(a, begin, end);
	swap(&a[midi], &a[begin]);
	//由二叉树可知,递归调用时,最后的几层占比高达百分之50以上,如果这几层不递归
	if (end <= 10)
	{
		InsertSort(a+begin, end-begin);//最后几层的开始位置不一定是最开始的最左边
	}
	
	else {
		int left = begin;
		int right = end;
		int keyi = begin;
		while (left < right)
		{
			//右边找小
			while (right > left && a[right] >= a[keyi])
			{
				right--;
			}
			//左边找大
			while (right > left && a[left] <= a[keyi])
			{
				left++;
			}
			swap(&a[left], &a[right]);
		}
		//此处不能说是让key = a[begin] 因为key是局部变量,在调用swap函数时,会被销毁
		swap(&a[keyi], &a[left]);
		//交换keyi位置
		keyi = left;
		QuickSort(a, begin, keyi - 1);
		QuickSort(a, keyi + 1, end);//结束条件, 只有一个值的区间,不存在区间:假设keyi = end ,那么加一,则比end大
	}
	
	
}