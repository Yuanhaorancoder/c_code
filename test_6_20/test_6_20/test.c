#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int i = 0;
	int sum = 0;
	for (i = 1; i <= 200; i++)
	{
		if (i % 7 == 0)
		{
			sum += i;
		}
	}
	printf("%d\n", sum);
	return 0;
}