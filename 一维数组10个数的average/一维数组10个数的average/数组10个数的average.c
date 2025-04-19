#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//数组10个元素平均值
//int main()
//{
//	int arr[10];
//	int i = 0;
//	int sum = 0;
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//		sum += arr[i];
//	}
//	double average = sum / 10;
//	printf("%lf", average);
//	return 0;
//
//}
//交换数组
//int main()
//{
//	int arr1[5];
//	int arr2[5];
//	int i = 5;
//	for (i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr1[i]);
//	}
//	for (i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr2[i]);
//	}
//	for (i = 0; i < 5; i++)
//	{
//		int tmp = arr1[i];
//		arr1[i] = arr2[i];
//		arr2[i] = tmp;
//	}
//	return 0;
//}
//最大公约数
int main()
{
	int a = 0;
	int b = 0;
	int c = 0;
	int r = 0;
	c = a % b;
	scanf("%d %d", &a, &b);
	while (c!=0)
	{
		a = b;
		b = c;
		r = b % c;
	}
	printf("%d",r);
}