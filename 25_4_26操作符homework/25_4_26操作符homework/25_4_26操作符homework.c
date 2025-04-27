#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//不创建临时变量交换两个数字
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("交换前a=%d,b=%d\n", a, b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("交换后a=%d,b=%d\n",a,b);
//	return 0;
//}

//统计一个数字的二进制数中有几个1
//int count_1_of(int n)
//{
//	int count = 0;
//	while (n)
//	{
//		n = n & (n - 1);
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r = count_1_of(n);
//	printf("%d",r);
//	return 0;
//}

//在一个整型数组中，只有一个数字出现一次，
//其他数组都是成对出现的，请找出那个只出现一次的数字。
//例如：
//数组中有：1 2 3 4 5 1 2 3 4，只有5出现一次，其他数字都出现2次，找出5
//int find_single_dog(int arr[], int sz)
//{
//    int ret = 0;
//    int i = 0;
//    for (i = 0; i < sz; i++)
//    {
//        ret ^= arr[i];
//    }
//    return ret;
//}
//int main()
//{
//    int arr[] = { 1,2,3,4,5,1,2,3,4 };
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    int dog = find_single_dog(arr, sz);
//    printf("%d\n", dog);
//    return 0;
//}

//获取一个整数二进制序列中所有的偶数位和奇数位，分别打印出二进制序列
//void Printbit(int num)
//{
//	for (int i = 31; i >= 1; i -= 2)
//	{
//		printf("%d ", (num >> i) & 1);
//	}
//	printf("\n");
//
//	for (int i = 30; i >= 0; i -= 2)
//	{
//		printf("%d ", (num >> i) & 1);
//	}
//	printf("\n");
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	Printbit(n);
//	return 0;
//}

//求两个数二进制中不同位的个数
//#include <stdio.h>
//int calc_diff_bit(int m, int n)
//{
//	int tmp = m ^ n;
//	int count = 0;
//	while (tmp)
//	{
//		tmp = tmp & (tmp - 1);
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	int m, n;
//	while (scanf("%d %d", &m, &n) == 2)
//	{
//		printf("%d\n", calc_diff_bit(m, n));
//	}
//	return 0;
//}