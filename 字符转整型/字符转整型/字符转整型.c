#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
//atoi将数字字符转换为整型
int main()
{
	const char* p = "123";
	int ret = atoi(p);
	printf("%d\n", ret);
	return 0;

}