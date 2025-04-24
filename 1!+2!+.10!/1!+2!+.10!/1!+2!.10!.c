#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//1-k阶乘的和
//int main()
//{
//	int i = 0; 
//	int n = 0;
//	int k = 0;
//	printf("请输入想求到数字几的阶乘\n");
//	scanf("%d", &k);
//	int sum = 0;
//	for (n = 1; n <= k; n++)
//	{
//		int ret = 1;
//		for (i = 1; i <= n; i++)
//		{
//			ret *= i;
//		}
//		sum += ret;
//	}
//	printf("%d", sum);
//	return 0;
//}


//1-k阶乘的和优化
int main()
{
	int n = 0;
	int k = 0;
	printf("请输入要求到数字几的阶乘\n");
	scanf("%d", &k);
	int ret = 1;
	int sum = 0;
	for (n = 1; n <= k; n++)
	{
		ret *= n;
		sum += ret;
	}
	printf("%d", sum);
	return 0;
}