#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
void* my_memcpy(void* des, void* src, size_t num)
{
	void* ret = des;
	assert(des && src);
	while (num--)
	{
		*((char*)des) = *((char*)src);
		des = (char*)des + 1;
		src = (char*)src + 1;
	}
	return ret;
}
int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[10] = { 0 };
	my_memcpy(arr2, arr1, 40);

	return 0;
}