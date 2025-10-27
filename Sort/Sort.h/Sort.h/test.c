#include "Sort.h"
int main()
{
	int arr[] = {1,54,6,8,9,2,3,55,78,97,46,32};
	int sz = sizeof(arr) / sizeof(arr[0]);
	//ShellSort(arr, sz);
	//Print(arr, sz);
	printf("\n");
	//SelectionSort(arr, sz);
	//Print(arr, sz);
	QuickSort(arr, 0,sz-1);
	Print(arr, sz);
	return 0;
}