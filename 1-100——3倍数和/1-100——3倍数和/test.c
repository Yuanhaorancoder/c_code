#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	int sum = 0;
	for (n = 1; n <= 100; n++)
	{
		if (n % 3 == 0)
		{
			sum = sum + n;	
		}
	}
	printf("%d", sum);
	return 0;
}