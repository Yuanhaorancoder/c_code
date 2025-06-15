#define _CRT_SECURE_NO_WARNINGS
//时间复杂度O（n）
//空间复杂度O（n）
//void lunzhuan(int* nums,int numsSize,int k )
//{
//	//创建新数组
//	int tmp[10];
//	//遍历
//	for (int i = 0; i < numsSize; i++)
//	{
//		tmp[(i + k) % numsSize] = nums[i];
//	}
//	//将tmp数组里的元素放进nums数组
//	memcpy(nums, tmp, 40);
//
//}
//int main()
//{
//	int nums[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int numsSize = sizeof(nums) / sizeof(nums[0]);
//	lunzhuan(nums, 10, 3);
//	return 0;
//}


//逆置
void reserve(int* arr, int left, int right)
{
	while (left < right)
	{
		int tmp = arr[left];
		arr[left] = arr[right];
		arr[right] = tmp;

		left++;
		right--;
	}
}
void lunzhuan(int* arr, int numsSize, int k)
{
	int numSize = sizeof(arr) / sizeof(arr[0]);
	k = k % numSize;
	//先逆转前n-k个
	reserve(arr, 0, numSize - k-1);
	//先逆转后k个
	reserve(arr, numSize - k, numSize-1);
	//整体逆转
	reserve(arr, 0, numsSize);
}
