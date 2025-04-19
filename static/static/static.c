#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//void test()
//{
//	int n = 1;
//	n++;
//	printf("%d\n", n);
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//	return 0;
//}
//void test()
//{
//	static int n = 1;//static修饰局部变量
//	n++;
//	printf("%d\n", n);
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//	return 0;
//}
//extern int n;
//int main()
//{
//	printf("%d", n);
//	return 0;
//}
int main()
{
	int a, b;
	scanf("%d %d", &a, &b);
	int c = add(a, b);
	printf("%d", c);
	return 0;
	
}