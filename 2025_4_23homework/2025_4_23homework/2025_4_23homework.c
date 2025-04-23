#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//打印菱形
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int line = 0;//7
//	scanf("%d", &line);
//	//打印上半部分
//	for (i = 0; i < line; i++)
//	{
//		//打印空格
//		for (j = 0; j < line - 1 - i; j++)
//		{
//			printf(" ");
//		}
//		//打印'*'
//		for (j = 0; j < 2 * i + 1; j++)
//		{
//
//			printf("*");
//		}
//		printf("\n");
//	}
//	//打印下半部分
//	for (i = 0; i < line - 1; i++)
//	{
//		//打印空格
//		for (j = 0; j < i + 1; j++)
//		{
//			printf(" ");
//		}
//		//打印'*'
//		for (j = 0; j < 2 * (7 - i - 1) - 1; j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}

// 求出0～100000之间的所有“水仙花数”并输出。
//“水仙花数”是指一个n位数，其各位数字的n次方之和确好等于该数本身，
//如:153＝1 ^ 3＋5 ^ 3＋3 ^ 3，则153是一个“水仙花数”。
//#include<math.h>
//int main()
//{
//	int i = 0;
//	//计算位数
//	for (i = 0; i < 99999; i++)
//	{
//		int count = 1;
//		int temp = i;
//		int sum = 0;
//		while (temp / 10)
//		{
//			temp = temp / 10;
//			count++;
//		}
//		temp = i;
//		while (temp)
//		{
//			sum += pow(temp % 10, count);
//			temp=temp / 10;
//		}
//		if (sum == i)
//		{
//			printf("%d ", sum);
//		}
//	}
//	return 0;
//}


//求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和，其中a是一个数字，
//例如：2 + 22 + 222 + 2222 + 22222
//int main()
//{
//	int a = 0;//数字1-9
//	int b = 0;//几项和
//	scanf("%d%d", &a,&b);
//	int i = 0;
//	int sum = 0;
//	int tmp = 0;
//	for (i = 0; i < b; i++)
//	{
//		tmp = tmp * 10 + a;//2 22 222 2222 22222
//		sum += tmp;
//	}
//	printf("%d", sum);
//	return 0;
//}



//1元一瓶汽水，2个空瓶兑换一瓶汽水，问：多少元喝多少瓶汽水

// 第一种方法
//int main()
//{
//	int money = 0;
//	int total = 0;
//	int empty = 0;
//
//	printf("请输入钱数：");
//	scanf("%d", &money);
//
//	//方法1
//	total = money;
//	empty = money;
//	while (empty > 1)
//	{
//		total += empty / 2;
//		empty = empty / 2 + empty % 2;
//	}
//
//	printf("total = %d\n", total);
//	return 0;
//}

//第二种方法
int main()
{
	int money = 0;
	printf("请输入钱数\n");
	scanf("%d", &money);
	int total = 0;
	int empty = 0;
	total = money;
	empty = money;
	while (empty > 1)
	{
		total += empty / 2;
		empty = empty / 2 + empty % 2;
	}
	printf("%d", total);
	return 0;
}

