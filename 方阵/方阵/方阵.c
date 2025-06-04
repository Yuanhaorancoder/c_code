#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int r = 0;
	scanf("%d", &r);
	for (int i = 0; i<=r  ; i++)
	{
		for (int j = r-i+1; j <= r; j++)
		{
			printf("%3d", j);
		}
		for (int k = 1; k < r-i+1; k++)
		{
			printf("%3d", k);
		}
		printf("\n");
	}
	return 0;
}