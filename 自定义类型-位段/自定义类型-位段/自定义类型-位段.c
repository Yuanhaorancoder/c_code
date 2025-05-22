#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
struct B
{
	int a;
	int b;
	int c;
	int d;
};
struct A
{
	int _a : 3;
	int _b : 5;
	int _c : 10;
	int _d : 30;
};
int main()
{
	printf("%zu\n", sizeof(struct A));
	printf("%zu\n", sizeof(struct B));//16
	return 0;
}
