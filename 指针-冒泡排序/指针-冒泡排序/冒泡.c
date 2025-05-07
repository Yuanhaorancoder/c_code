#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void bubble(int* arr, int sz)
{
	//趟数
	int i = 0;
	int count = 0;
	for (i = 0; i < sz - 1; i++)
	{
		int flag = 1;//假设已经有序
		//一趟内的比较
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			count++;
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				flag =0;
				
			}
		}
		if (flag = 1)
			break;
	}
	printf("%d\n", count);
}
void print_arr(int* arr, int sz)
{
	int i = 0; 
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
}
int main()
{
	int arr[] = { 6,45,3,67,8,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble(arr, sz);
	print_arr(arr,sz);
	return 0;
}