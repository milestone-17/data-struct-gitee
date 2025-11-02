#include "Sort.h"
#include"time.h"
int main()
{
	int arr[] = {45,54,60,81,92,75,43,55,78,97,46,32};
	int sz = sizeof(arr) / sizeof(arr[0]);
	//InsertSort(arr, sz);
	//ShellSort(arr, sz);
	//Print(arr, sz);
	//printf("\n");
	//SelectionSort(arr, sz);
	//Print(arr, sz);
	//QuickSort1(arr, 0,sz-1);
	//QuickSort2(arr, 0,sz-1);
	//QuickSortNonR(arr, 0,sz-1);
	//Mergesort(arr, sz);
	//MergeSortNonR(arr, sz);
	//CountSort(arr, sz);
	//快排之三路划分
	//srand((unsigned int)time(NULL));
	QuickSort2(arr,0,sz-1);
	Print(arr, sz);
	return 0;
}