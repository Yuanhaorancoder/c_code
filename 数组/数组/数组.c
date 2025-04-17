#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	printf("%zd ", sizeof(arr));//40
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	int arr[10] = {0};
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);//输入10个数据
//	}
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//int main()
//{
//	int arr[10] ;
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("&arr[%d]=%p\n", i, &arr[i]);
//	}
//	return 0;
//}
//int main()
//{
//	int arr[10] = {0};
//	printf("%zd\n", sizeof(arr) / sizeof(arr[0]));//计算数组元素个数
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//int main()
//{
//	int arr1[3][5] = { 1,2 };//不完全初始化
//	int arr2[3][5] = { 0 };
//	int arr3[3][5] = { 1,2,3,4,5,2,3,4,5,6,3,4,5,6,7 };
//	int arr4[3][5] = { {1,2},{2,3},{3,4} };	
//}
//int main()
//{
//	int arr5[][5] = { 1,2 };//行可以省略，列不能
//}
//int main()
//{
//	int arr[3][5] = { 0 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			scanf("%d", &arr[i][j]);//二维数组的读取
//		}
//	}
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d", arr[i][j]);//二维数组的打印
//		}
//		printf("\n");
//	}
//	return 0;
//}
//int main()
//{
//	int arr[3][5] = { 0 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			scanf("%d", &arr[i][j]);
//		}
//	}
//	for (i = 0; i < 5; i++)
//	{
//		for (j = 0; j < 3; j++)
//		{
//			printf("%d", arr[j][i]);//按照列打印
//		}
//		printf("\n");
//	}
//	return 0;
//}
int main()
{
	int arr[3][5] = { 0 };
	int i = 0;
	int j = 0;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 5; j++)
		{
			printf("arr[%d][%d]=%p\n", i, j, &arr[i][j]);//二维数组的读取
		}
	}return 0;
}