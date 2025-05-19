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


//memcpy手撕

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


//int main()
//{
//	//内存没有重叠
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	//memmove(arr2, arr1, 20);
//	memmove(arr1 + 2, arr1, 20);
//	return 0;
//}


//memmove手撕
//#include<assert.h>
//void* my_memmove(void* des, const void* src, size_t num)
//{
//	void* r = des;
//	assert(des && src);
//	//des目标在前src源头在后，从前往后拷贝
//	if (des < src)
//	{
//		//前->后拷贝
//		while (num--)
//		{
//			*(char*)des = *(char*)src;
//			src = (char*)src + 1;
//			des = (char*)des + 1;
//		}
//	}
//	//src源头在前des目标在后，从后往前拷贝
//	else
//	{
//		//后->前拷贝
//		while (num--)
//		{
//			*((char*)des + num) = *((char*)src + num);
//		}
//	}
//	return r;
//}
//int main()
//{
//	
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	//内存没有重叠
//	//memmove(arr2, arr1, 20);
//	//内存重叠
//	//my_memmove(arr1 + 2, arr1, 20);
//	my_memmove(arr1 ,  arr1+2, 20);
//	return 0;
//}

//memset->以字节来设置
//#include<string.h>
//int main()
//{
//	char arr[] = "Hello world";
//	memset(arr + 2, 'x', 5);
//	printf("%s\n", arr);
//	return 0;
//}

int main()
{
	int arr[10] = { 0 };
	//能否将arr每个元素设置为1-->不能，memset是以字节来设置的，这里调试一下
	memset(arr, 1, 40);
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//能否将arr每个元素设置为0-->能，memset把每个字节都设置为0
	//memset(arr, 0, 40);
	return 0;
}