#pragma once
#include <stdio.h>
#include <assert.h>
#include <string.h>
#include<stdlib.h>

//排序先写一趟的,
//打印排序
void Print(int* a, int n);
//插入排序
void InsertSort(int* a, int n);
//希尔排序
void ShellSort(int* a, int n);
//选择排序
void  SelectionSort(int* a, int n);
//快排
void QuickSort1(int* a, int begin,int end);
void QuickSort2(int* a, int begin,int end);
//非递归
void QuickSortNonR(int* a, int begin,int end);
//归并排序
void Mergesort(int* a, int n);
//非递归
void MergeSortNonR(int* a, int n);

//计数排序
void CountSort(int* a, int n);

//快排之三路划分
void QuickSort3(int* a, int begin, int end);
//void InsertSort(int* a, int n)
//{
//	//
//	for (int i = 0; i < n - 1; i++)//排到第n-1个,会排序第n个
//	{
//		int end = i;
//		int temp = a[end + 1];//提前标记,留存
//		while (end >= 0)
//		{
//			if (a[end] > temp)
//			{
//				a[end + 1] = a[end];
//				end--;
//			}
//			else//前面已经排好
//				break;
//		}
//		//在外面进行赋值,是为了出现temp是最小时,最后一次循环会是end<,直接跳出循环,无法赋值
//		a[end + 1] = temp;
//	}
//}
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
	//int gap = n;
	//while (gap > 1)
	//{
	//	gap = gap / 3 + 1;//加1是为了确保最后可以得出1/0,终止循环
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
	//}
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
//int begin = 0;
//int end = n - 1;
//while (begin < end)
//{
//	int mini = begin;
//	int maxi = end;
//	for (int j = begin + 1; j < n; j++)
//	{
//		//不加一也可以,但那是自己跟自己比,无意义
//		if (a[j] < a[mini])
//			mini = j;//记录下标交换
//		if (a[j] > a[maxi])
//			maxi = j;
//	}
//	//如果begin与maxi重贴
//	if (begin == maxi)
//		maxi = mini;
//	if (mini != begin)
//		swap(&a[mini], &a[begin]);
//	if (maxi != end)
//		swap(&a[maxi], &a[end]);
//	begin++;
//	end--;
//}
//有些结果出错,如果begin与maxi重贴,那就会出错,所以应该标记