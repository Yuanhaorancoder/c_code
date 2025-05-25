#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
//使用malloc函数模拟开辟一个3*5的整型二维数组，
//开辟好后，使用二维数组的下标访问形式，访问空间。
//int main()
//{
//	int** p = (int**)malloc(3 * sizeof(int*));
//	int i = 0;
//	for (i = 0; i < 3; i++)
//	{
//		p[i] = (int*)malloc(5 * sizeof(int));
//	}
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			p[i][j] = 5 * i + j;
//		}
//	}
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d	", p[i][j]);
//		}
//		printf("\n");
//	}
//	for (i = 0; i < 3; i++)
//	{
//		free(p[i]);
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}

//第一行输入数组元素个数，第二行输入数组，第三行输入要删除的数字
//输出删除后的数组
//int main()
//{
//	int num=0;
//	int i = 0;
//	int arr[100] = { 0 };
//	scanf("%d", &num);
//	for (i = 0; i < num; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int del = 0;
//	scanf("%d", &del);
//	for (i = 0; i < num; i++)
//	{
//		if (arr[i] != del)
//			printf("%d ", arr[i]);
//	}
//	return 0;
//}

//使用联合体判断大小端
int check_sys()
{
	union
	{
		int n;
		char c;
	}u;
	u.n = 1;
	return u.c;
}
int main()
{
	if (check_sys() == 1)
		printf("小端存储\n");
	else
		printf("大端存储\n");
	return 0;
}