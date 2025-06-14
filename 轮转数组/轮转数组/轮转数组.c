#define _CRT_SECURE_NO_WARNINGS
void lunzhuan(int* nums,int numsSize,int k )
{
	//创建新数组
	int tmp[10];
	//遍历
	for (int i = 0; i < numsSize; i++)
	{
		tmp[(i + k) % numsSize] = nums[i];
	}
	//将tmp数组里的元素放进nums数组
	memcpy(nums, tmp, 40);

}
int main()
{
	int nums[] = { 1,2,3,4,5,6,7,8,9,10 };
	int numsSize = sizeof(nums) / sizeof(nums[0]);
	lunzhuan(nums, 10, 3);
	return 0;
}