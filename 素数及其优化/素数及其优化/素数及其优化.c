#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int i = 0; 
//	
//	for (i = 100; i <= 200; i++)
//	{
//		int flag = 1;
//		for (int j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}
//int main()
//{
//	int i = 0;
//
//	for (i = 101; i <= 200; i+=2)//少了一半数据，偶数不可能是素数
//	{
//		int flag = 1;
//		for (int j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}
//#include <math.h>
//int main()
//{
//	int i = 0;
//
//	for (i = 101; i <= 200; i += 2)
//	{
//		int flag = 1;
//		for (int j = 2; j <= sqrt(i); j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}
//
int main()
{
	int i = 0;
	int j = 0;
	for (i = 1; i <= 9; i++)
	{
		for (j = 1; j <= i ; j++)
		{
			printf("%d*%d=%d\t", i,j,i* j);
		}
		printf("\n");
	}
	return 0;
}