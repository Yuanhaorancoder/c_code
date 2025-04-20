#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	int sz = sizeof(arr) / sizeof(arr[0]);//计算结果为7‘\0’也算
//	printf("%d\n", sz);
//	int len = strlen("abcdef");//统计\0之前的元素结果为6
//	printf("%d\n", len);
//	return 0;
//}

#include<windows.h>
#include<stdlib.h>
//int main()
//{
//	char arr1[] = "welcome to bit!";
//	char arr2[] = "***************";
//	int left = 0;
//	int right = sizeof(arr1) / sizeof(arr1[0]) - 2;//strlen(arr1)-1
//	while (left <=right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000);//1000毫秒打印一次
//		system("cls");//清理屏幕信息，实现在一行内向中间靠拢
//		left++;
//		right--;
//	}
//	printf("%s\n", arr2);
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		if (k == arr[i])
//		{
//			printf("找到了，下标是%d", i);
//			break;
//		}
//	}
//	if (i == sz)
//		printf("没找到");
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int i = 0;
//	int found = 0;//假设没被找到
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		if (k == arr[i])
//		{
//			printf("找到了，下标是%d", i);
//			found = 1;
//			break;
//		}
//	}
//	if (found == 0)
//		printf("没找到");
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int i = 0;
//	int found = 1;//假设没被找到
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		if (k == arr[i])
//		{
//			printf("找到了，下标是%d", i);
//			found = 1;
//			break;
//		}
//	}
//	if (found == 0)
//		printf("没找到");
//	return 0;
//}
//int main()//二分查找使用条件：有序，效率很高，二分查找的使用场景很多情况比较复杂
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int left=0;
//	int n = 9;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	int found = 0;
//	while (left <= right)
//	{
//		int mid = (left + right) / 2;
//		if (n > arr[mid])
//			left = mid + 1;
//		else if (n < arr[mid])
//			right = mid - 1;
//		else
//		{
//			printf("找到了，下标是%d", mid);
//			found = 1;
//			break;
//		}
//
//	}
//	if (found == 0)
//		printf("找不到");
//	return 0;
//}
//#include<stdbool.h>//布尔类型头文件
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int left=0;
//	int n = 9;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	bool found = false;
//	while (left <= right)
//	{
//		int mid = (left + right) / 2;
//		if (n > arr[mid])
//			left = mid + 1;
//		else if (n < arr[mid])
//			right = mid - 1;
//		else
//	    {
//			printf("找到了，下标是%d", mid);	
//			found = true;
//			break;
//		}
//
//	}
//	if (found == false)
//		printf("找不到");
//	return 0;
//}
//#include<math.h>
//int main()
//{
//	double a = sqrt(16);
//	printf("%.1lf", a);
//	return 0;
//}
//形参的修改不会改变实参
//形参和实参各有各的地址
//形参是实参的临时拷贝
//int Add(int x, int y)//形参
//{
//	return x + y;
//}
//int main()
//{
//	int a, b;
//	
//	scanf("%d %d", &a, &b);//实参
//	int c = Add(a, b);
//	printf("%d", c);
//	return 0;
//}

