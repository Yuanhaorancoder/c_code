#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int add(int x, int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}
int main()
{
	//int(*p)(int, int) = &add;//p是函数指针变量

	//函数指针数组--存放函数指针的数组
	int(*p[4])(int, int) = { add,sub,mul,div };
	for (int i = 0; i < 4; i++)
	{
		int r = p[i](9, 3);
		printf("%d\n", r);
	}
	return 0;
}