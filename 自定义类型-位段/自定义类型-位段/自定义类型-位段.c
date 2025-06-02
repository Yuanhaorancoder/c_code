#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
struct B
{
	int a;
	int b;
	int c;
	int d;
};
//位段
//struct A
//{
//	int _a : 3;//数字表示所占bit（比特位），1字节=8bit
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//	//48/8=6字节为什么打印8呢？
//};
//int main()
//{
//	printf("%zu\n", sizeof(struct A));//8
//	printf("%zu\n", sizeof(struct B));//16
//	return 0;
//}

//struct A
//{
//	int _a : 3;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//};
//int main()
//{
//	struct A sa = { 0 };
//	//scanf("%d",&sa._b)//错误的
//	
//	//正确写法
//	int b = 0;
//	scanf("%d", &b);
//	sa._b = b;
//	return 0;
//}

