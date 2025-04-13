#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int n = 0;
//	int cnt = 0;
//	scanf("%d", &n);
//	do {
//		cnt++;
//		n /= 10;
//	} while (n);
//	printf("%d", cnt);
//	return 0;
//}
int main()
{
	int i = 0; 
	
	for (i = 100; i <= 200; i++)
	{
		int flag = 1;
		for (int j = 2; j <= i - 1; j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
			printf("%d ", i);
	}
	return 0;
}
