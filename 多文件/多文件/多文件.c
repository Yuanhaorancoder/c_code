#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include "add.h"
//extern int add(int x, int y);//ÉùÃ÷Íâ²¿·ûºÅ
int main()
{
	int a, b;
	scanf("%d %d", &a, &b);
	int c = add(a, b);
	printf("%d", c);
	return 0;
}