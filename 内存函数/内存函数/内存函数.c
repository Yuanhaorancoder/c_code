#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
//strcpy strncpy是拷贝字符串的
//如果要拷贝数组呢?
//memcpy
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	memcpy(arr2, arr1, 40);//40是字节
//	return 0;
//}
//#include<assert.h>
//void* my_memcpy(void* des, void* src, size_t num)
//{
//	void* r = des;
//	assert(des && src);
//	while (num--)
//	{
//		*(char*)des = *(char*)src;
//		(char*)des = (char*)des + 1;
//		(char*)src = (char*)src + 1;
//	}
//	return r;
//}
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	my_memcpy(arr2, arr1, 40);//40是字节
//	return 0;
//}
//
int main()
{
	//内存没有重叠
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[20] = { 0 };
	//memmove(arr2, arr1, 20);
	memmove(arr1 + 2, arr1, 20);
	return 0;
}