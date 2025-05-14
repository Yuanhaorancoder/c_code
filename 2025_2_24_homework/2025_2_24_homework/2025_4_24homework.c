#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//斐波那契数列问题--递归
//int Fib(int n)
//{
//	if (n >2)
//		return Fib(n - 1) + Fib(n - 2);
//	else
//		return 1;
//}
//int main()
//{
//int n = 0;
//printf("请输入要求第几个斐波那契数列数\n");
//scanf("%d", &n);
//int r = Fib(n);
//printf("%d", r);
//return 0;
//}
//斐波那契数列问题--迭代
//int Fib(int n)
//{
//	int a = 1; 
//	int b = 1;
//	int c = 1;
//	while (n>=3)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入要求第几个斐波那契数列数\n");
//	scanf("%d", &n);
//	int r = Fib(n);
//	printf("%d", r);
//	return 0;
//}

//计算n的k次方
//int Math(int n, int k)
//{
//	while (k > 0)
//	{
//		return n*Math(n, k - 1);
//		k--;
//	}
//	return 1;
//	
//}
//int main()
//{
//	int n = 0;
//	int k = 0;
//	printf("请输入几的几次方\n");
//	scanf("%d%d", &n, &k);
//	int r = Math(n, k);
//	printf("%d", r);
//}

//计算每一位数字之和
//int DigitSum(int n)
//{
//	if (n > 9)
//	{
//		return DigitSum(n / 10) + (n % 10);
//	}
//	else
//		return n;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入一个数字\n");
//	scanf("%d", &n);
//	int r = DigitSum(n);
//	printf("%d", r);
//	return 0;
//}

//阶乘--递归
//int Jc(int n)
//{
//	if (n >= 1)
//	{
//		return n * Jc(n - 1);
//	}
//	else
//		return 1;
//
//}
//int main()
//{
//	int n = 0;
//	printf("请输入要求数的阶乘\n");
//	scanf("%d", &n);
//	int r = Jc(n);
//	printf("%d", r);
//	return 0;
//}

//阶乘--非递归
int main()
{
	int n = 0;
	int i = 0;
	int ret = 1;
	printf("请输入要求数的阶乘\n");
	scanf("%d", &n);
	for (i = 1; i <= n; i++)
	{
		ret = 1;
		ret *= i;
	}
	printf("%d", ret);
	return 0;
}

//打印整数的每一位--递归
//void Print(int n)
//{
//	if (n > 9)
//		 Print(n/10);
//	printf("%d ", n % 10);
//}
//int main()
//{
//	int n = 0;
//	printf("请输入一个整数\n");
//	scanf("%d", &n);
//	Print(n);
//	return 0;
//}
