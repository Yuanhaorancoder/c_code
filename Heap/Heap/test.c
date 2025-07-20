#define _CRT_SECURE_NO_WARNINGS
#include"Heap.h"
void test01()
{
	HP hp;
	HPInit(&hp);
	HPPush(&hp, 25);
	HPPush(&hp, 15);
	HPPush(&hp, 10);
	HPPush(&hp, 80);
	HPPush(&hp, 56);
	HPPush(&hp, 30);
	HPPush(&hp, 70);


	HPPrint(&hp);

	/*HPPop(&hp);
	HPPrint(&hp);
	HPPop(&hp);
	HPPrint(&hp);
	HPPop(&hp);
	HPPrint(&hp);
	HPPop(&hp);
	HPPrint(&hp);*/

	while (!HPEmpty(&hp))
	{
		int top = HPTop(&hp);
		printf("%d ", top);
		HPPop(&hp);
	}

	HPDesTroy(&hp);
}
//堆排序--这不是真正的堆排序
void HPSort(int* arr, int n)
{
	HP hp;
	HPInit(&hp);
	//把数组里的数据循环放到堆里
	for (int i = 0; i < n; i++)
	{
		HPPush(&hp, arr[i]);
	}
	int i = 0;
	while (!HPEmpty(&hp))
	{
		int top = HPTop(&hp);
		arr[i++] = top;
		HPPop(&hp);
	}

	HPDesTroy(&hp);
}

//堆排序--使用的是队结构的思想n*logn
void HeapSort(int* arr, int n)
{
	//向下调整算法--建堆 时间复杂度O(n）
	for (int i = (n - 1 - 1)/2; i >=0; i--)
	{
		AdjustDown(arr, i, n);//因为这里建的是小堆，所以向下调整，就成了降序
	}

	//向上调整算法--建堆  时间复杂度O(n*logn)
	/*for (int i = 0; i < n; i++)
	{
		AdjustUp(arr, i);
	}*/
	//n* logn
	int end = n - 1;

	while (end > 0)//循环取最后一个元素与顶交换，再向下调整
	{
		Swap(&arr[0], &arr[end]);
		AdjustDown(arr, 0, end);
		end--;
	}
}

//冒泡排序
void BubbleSort(int *arr,int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if (arr[j] < arr[j + 1]);
			{
				Swap(&arr[j], &arr[j + 1]);
			}
		}
	}
}
int main()
{
	//test01();
	int arr[6] = { 10,80,25,30,15,56 };
	printf("打印之前\n");
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

	HeapSort(arr, 6);
	//BubbleSort(arr, 6);

	printf("打印之后\n");
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}