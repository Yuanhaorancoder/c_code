#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int fac(int n)
//{
//	if (n == 0)
//		return 1;
//	else
//		return fac(n - 1) * n;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入要求数的阶乘\n");
//	scanf("%d", &n);
//	int ret=fac(n);
//	printf("%d", ret);
//	return 0;
//}

//按顺序打印一个数
//先递推再回归
//void Print(int n)
//{
//	if (n > 9)
//		Print(n / 10);
//	printf("%d ", n % 10);
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	Print(n);
//	return 0;
//}

//斐波那契数列--递推
//int Fib(int n)
//{
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);
//}
//int main()
//{
//	int n = 0;
//	printf("请输入要求第几个斐波那契数列\n");
//	scanf("%d", &n);
//	int r=Fib(n);
//	printf("%d", r);
//	return 0;
//}

//斐波那契数列--迭代
//int Fib(int n)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (n >= 3)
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
//	printf("请输入要求的第几个斐波那契数列\n");
//	scanf("%d", &n);
//	int r=Fib(n);
//	printf("%d", r);
//	return 0;
//}

//青蛙跳台阶问题
int Jump(int n)
{
	if (n >= 2)
		return Jump(n - 1) + Jump(n - 2);
	else
		return 1;
}
int main()
{
	int n = 0;
	printf("请输入台阶数\n");
	scanf("%d", &n);
	int r = Jump(n);
	printf("%d", r);
	return 0;
}