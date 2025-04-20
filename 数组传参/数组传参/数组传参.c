#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//void set_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		arr[i] = -1;//把数组里的数全变成-1
//	}
//}
//void print_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print_arr(arr, sz);//数组传参的时候实参应该写数组名
//	//写一个函数将数组内容全部设置为-1
//	set_arr(arr, sz);//函数的调用
//	print_arr(arr, sz);
//	return 0;
//} 

//void print_arr2(int arr[][5], int r, int c)
//void print_arr2(int arr[3][5], int r, int c)
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3},{2,3,5,6},{3,4,5,6,7} };
//	print_arr2(arr, 3, 5);
//	return 0;
//}
//void set_arr(int brr[], int sz)//形参操作的数组和实参操作的数组是同一个数组
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		brr[i] = -1;
//	}
//}
//void print_arr(int brr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", brr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print_arr(arr, sz);//数组传参的时候实参应该写数组名
//	//写一个函数将数组内容全部设置为-1
//	set_arr(arr, sz);//函数的调用
//	print_arr(arr, sz);
//	return 0;
//}

//某年某月多少天
#include<stdbool.h>
//bool is_leap_years(int y)
//{
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
//		return true;
//	else
//		return false;
//}
//int get_days_of_month(int y, int m)
//{
//	int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	              0 1  2  3  4  5  6  7  8  9  10 11 12 
//	int d = arr[m];
//	if ((is_leap_years(y) && m == 2))
//	{
//		d+=1;
//	}
//	return d;
//}
//int main()
//{
//	int years = 0;
//	int month = 0;
//	scanf("%d %d", &years, &month);
//	int day = get_days_of_month(years, month);
//	printf("%d", day);
//	return 0;
//}
//int main()
//{
//	printf("%d\n", printf("%d", printf("%d", 43)));
//	printf("%d ", printf("%d ", printf("%d ", 43)));
//	return 0;
//}
int is_leap_years(int y)
{
	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
		return 1;
	else
		return 0;
}
int get_days_of_month(int y, int m)
{
	int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	//            0 1  2  3  4  5  6  7  8  9  10 11 12 
	int d = arr[m];
	if ((is_leap_years(y) && m == 2))
	{
		d += 1;
	}
	return d;
}
int main()
{
	int years = 0;
	int month = 0;
	scanf("%d %d", &years, &month);
	int day = get_days_of_month(years, month);
	printf("%d", day);
	return 0;
}
