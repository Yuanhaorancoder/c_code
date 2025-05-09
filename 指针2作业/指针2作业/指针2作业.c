#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//使用指针打印数组内容
//int main()
//{
//	int arr[10] = { 5,6,7,8,9,10,1,2,3,4 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = arr;
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}
//冒泡排序
//void bubble(int* arr, int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//void print_arr(int* arr, int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[] = { 5,7,2,66,8,1,65,70 };
//	int sz= sizeof(arr) / sizeof(arr[0]);
//	int* p = arr;
//	bubble(arr, sz);
//	print_arr(arr, sz);
//	return 0;
//}

//A说：不是我。
//B说：是C。
//C说：是D。
//D说：C在胡说
//已知3个人说了真话，1个人说的是假话。
//现在请根据这些信息，写一个程序来确定到底谁是凶手。
//int main()
//{
//	int killer = 0;
//	//分别假设凶手是a,b,c,d,看谁是凶手时满足3个人说了真话，一个人说了假话
//	for (killer = 'A'; killer <= 'D'; killer++)
//	{
//		if ((killer != 'A') + (killer == 'C') + (killer == 'D') + (killer != 'D') == 3)
//			printf("killer is %c", killer);
//	}
//	return 0;
//}

//写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
//例如：给定s1 = AABCD和s2 = BCDAA，返回1
//给定s1 = abcd和s2 = ACBD，返回0.
//AABCD左旋一个字符得到ABCDA
//AABCD左旋两个字符得到BCDAA
//AABCD右旋一个字符得到DAABC
//#include<string.h>
//int foundround(const char* src, char* find)
//{
//	char temp[100] = { 0 };//用一个辅助空间将原字符串做成两倍原字符串
//	strcpy(temp, src);//先拷贝一遍
//	strcat(temp,src);//再连接一遍
//	return strstr(temp, find) != NULL; //看看找不找得到
//}

//打印杨辉三角
//void yangHuiTriangle(int n)
//{
//	int data[100][100] = { 1 };//第一行直接填好，播下种子
//	int i, j;
//	for (i = 1; i < n; i++)
//	{
//		data[i][0] = 1;//每行的第一列都没有区别，直接给1，保证不会越界。
//		for (j = 1; j <= i; j++)
//		{
//			data[i][j] = data[i - 1][j] + data[i - 1][j - 1];
//		}
//	}
//	for (i = 0; i < n; i++) //填完打印
//	{
//		for (j = 0; j <= i; j++)
//		{
//			printf("%d ", data[i][j]);
//		}
//		putchar('\n');
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	yangHuiTriangle(n);
//	return 0;
//}
//有一个数字矩阵，矩阵的每行从左到右是递增的，
//矩阵从上到下是递增的，请编写程序在这样的矩阵中查找某个数字是否存在。
//int findnum(int a[][3], int x, int y, int f) //第一个参数的类型需要调整
//{
//	int i = 0, j = y - 1; //从右上角开始遍历
//	while (j >= 0 && i < x)
//	{
//		if (a[i][j] < f) //比我大就向下
//		{
//			i++;
//		}
//		else if (a[i][j] > f) //比我小就向左
//		{
//			j--;
//		}
//		else
//		{
//			return 1;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	int a[][3] = { {1, 3, 5},
//				  {3, 5, 7},
//				  {5, 7, 9} }; //一个示例
//
//	if (findnum(a, 3, 3, 2))
//	{
//		printf("It has been found!\n");
//	}
//	else
//	{
//		printf("It hasn't been found!\n");
//	}
//
//	return 0;
//}