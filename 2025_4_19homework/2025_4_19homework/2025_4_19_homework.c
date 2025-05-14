#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//函数-二分法找数字
//void bin_search(int arr[], int left, int right, int key)
//{
//	int flag = 1;
//	while (left <= right)
//	{
//		int mid= (left + right) / 2;
//		if (key > arr[mid])
//		{
//			left = mid + 1;
//		}
//		else if (key < arr[mid])
//		{
//			right = mid - 1;
//		}
//		else {
//			flag == 1;
//			printf("找到了，下标是%d\n", mid);
//			break;
//		}
//	}
//	if (flag == 0)
//	{
//		printf("找不到");
//	}
//}
//int main()
//{
//	int arr[] = {1,2,3,4,5,6,7,8,9,10 };
//	int key = 8;
//	int left = 0;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	bin_search(arr,left,right,key);
//	return 0;
//}
//自定义打印乘法表
//int main()
//{
//	int i = 0;
//	int n = 0;
//	scanf("%d", &i);
//	for (n = 1; n <= i; n++)
//	{
//		int j = 0;
//		for (j = 1; j <= n ; j++)
//		{
//			printf("%d*%d=%d\t", n, j, n * j);
//		}
//		printf("\n");
//	}
//	return 0;
//}
// 函数判断闰年
//void is_leap_year(int year)
//{
//	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
//		printf("是闰年");
//	else
//		printf("不是闰年");
//}
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	is_leap_year(year);
//	return 0;
//}
//素数的判断
//void is_prime(int n)
//{
//	int i = 0;
//	for (i = 2; i < n; i += 2)
//	{
//		if (n % i == 0)
//		{
//			printf("不是素数\n");
//			break;
//		}
//		else
//		{
//			printf("是素数\n");
//			break;
//		}
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	is_prime(n);
//	return 0;
//}
// 素数的判断优化
//#include<math.h>
//int is_prime(int n)
//{
//	int i = 0;
//	for (i = 2; i <= sqrt(n); i++)
//	{
//		if (0 == n % i)
//		{
//			return 0;
//		}
//	}
//	return 1;
//}
//int main()
//{
//	int i = 0;
//	for (i = 100; i <= 200; i++)
// {
//		if (is_prime(i) == 1) 
//      {
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}
//void Init(int arr[], int sz, int set)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		arr[i] = set;
//	}
//}
//void Print(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//
//
//void Reverse(int arr[], int sz)//逆序
//{
//	int left = 0;
//	int right = sz - 1;
//
//
//	while (left < right)
//	{
//		int tmp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = tmp;
//		left++;
//		right--;
//	}
//}
//
//int main()
//{
//	int arry[] = { 0,1,2,3,4,5,6,7,8,9 };
//	int sz = sizeof(arry) / sizeof(arry[0]);
//	Print(arry, sz);
//	Reverse(arry, sz);
//	Print(arry, sz);
//	Init(arry, sz, 0);
//	Print(arry, sz);
//	return 0;
//}
void Print(int arry[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arry[i]);
	}
	printf("\n");
}
void Reverse(int arry[], int sz)
{
	int left = 0;
	int right = sz - 1;
	while (left < right)
	{
		int temp = arry[left];
		arry[left] = arry[right];
		arry[right] = temp;
		left++;
		right--;
	}
}
void Init(int arry[], int sz, int set)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		arry[i] = set;
	}
}
int main()
{
	int arry[] = { 0,1,2,3,4,5,6,7,8,9 };
	int sz = sizeof(arry) / sizeof(arry[0]);
	Print(arry, sz);
	Reverse(arry, sz);
	Print(arry, sz);
	Init(arry, sz, 0);
	Print(arry, sz);
	return 0;
}

