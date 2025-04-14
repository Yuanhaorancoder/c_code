#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	float sum = 0;
	int flag = 1;
	for (n = 1; n <= 100; n++)
	{
		sum += flag * 1.0 / n;
		flag = -flag;
	}
	printf("%lf", sum);
	return 0;
}