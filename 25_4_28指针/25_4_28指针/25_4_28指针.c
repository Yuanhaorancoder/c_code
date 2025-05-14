#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int* p = &a;//编号 = 地址 = 指针
//	//p被称为指针变量，理解为：存放指针的变量
//	//指针变量也称变量，指针变量是专门用来存放地址的
//	return 0;
//}

//int main()
//{
//	int a = 0;
//	int* p = &a;
//	*p = 0;//*：解引用操作符（间接访问操作符）
//	printf("%d", a);
//	return 0;
//}

int main()
{
	char* pc;
	printf("%zu\n", sizeof(char*));
	printf("%zu\n", sizeof(pc));
	printf("%zu\n", sizeof(int*));
	printf("%zu\n", sizeof(long*));
	printf("%zu\n", sizeof(long long*));
	printf("%zu\n", sizeof(double*));
	printf("%zu\n", sizeof(float*));
	printf("%zu\n", sizeof(short*));
	return 0;
}