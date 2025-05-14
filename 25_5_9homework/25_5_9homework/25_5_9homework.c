#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//输入年月找天数
//int main()
//{
//	int y = 0;
//	int m = 0;
//	while (scanf("%d%d", &y, &m) != EOF)
//	{
//		int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//		if ((y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0))
//		{
//			if (m == 2)
//				arr[m] += 1;
//		}
//		printf("%d\n", arr[m]);
//	}
//	return 0;
//}
//找出单身狗2
//void findTwoNum(int arr[], int n, int* pnum1, int* pnum2)
//{
//	int i;
//	int sum = 0;
//	?
//		for (i = 0; i < 9; i++)
//		{
//			sum ^= arr[i];
//		} //先找到两个数互相异或的结果
//	?
//		int pos;
//	for (i = 0; i < 32; i++)
//	{
//		if (sum & 1 << i)
//		{
//			pos = i;
//			break;
//		}
//	} //再找到有分歧的一位。在这一位上，两个数一定是一个1一个0
//	?
//		* pnum1 = *pnum2 = 0;
//	for (i = 0; i < 10; i++)
//	{
//		if (arr[i] & 1 << pos)
//		{
//			*pnum1 ^= arr[i]; //这一位是1的，放在数1里
//		}
//		else
//		{
//			*pnum2 ^= arr[i]; //这一位是0的，放在数2里
//		}
//	}
//}
#include<stdio.h>
int main()
{
	int pass = 1356;
	int n1, n2, n3, n4;
	n1 = pass / 1000;
	n2 = pass / 100 % 10;
	n3 = pass / 10 % 10;
	n4 = pass % 10;
	n1 = n1 / 3 % 10;
	n2 = n2 / 3 % 10;
	n3 = n3 / 3 % 10;
	n4 = n4 / 3 % 10;
	int ret = n1 * 1000 + n2 * 100 + n3 * 10 + n4;
	printf("加密后的密码：%d\n", ret);
	return 0;
}