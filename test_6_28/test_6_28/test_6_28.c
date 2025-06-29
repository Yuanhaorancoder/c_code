#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//时间复杂度O（n^2）
//int main()
//{
//	int nums[] = { 0 };
//	int numsSIZE = sizeof(nums)/sizeof(nums[0]);
//	int tmp = nums[numsSIZE - 1];
//	int k = 0;
//	while (k--)
//	{
//		for (int i = numsSIZE - 1; i > 0; i--)
//		{
//			nums[i] = nums[i - 1];
//		}
//		nums[0] = tmp;
//	}
//	return 0;
//}


//空间复杂度O(n)
//时间复杂度O（n）
//空间换时间
//void lunzhuan(int*nums, int numsSize,int k)
//{
//	//创建一个新数组
//	int tmp = nums[numsSize];
//	//轮转
//	int i = 0;
//	for (int i = 0; i < numsSize; i++)
//	{
//		tmp[(i+k)%numsSize] = nums[i];
//	}
//	for (i = 0; i < numsSize; i++)
//	{
//		nums[i] = tmp[i];
//	}
//	return 0;
//}

void my_reserve(int* nums, int left, int right)
{
	while (left < right)
	{
		int tmp = nums[left];
		nums[left] = nums[right];
		nums[right] = tmp;

		left++;
		right--;
	}
}
void lunzhuan(int* nums, int numsSize, int k)
{
	k = k % numsSize;
	//先逆置前n-k个
	my_reserve(nums, 0, numsSize - 1 - k);
	//再逆置后面的
	my_reserve(nums, numsSize - k, numsSize - 1);
	//整体逆置
	my_reserve(nums, 0, numsSize - 1);
}