#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int a = 0x11223344;
//	//int* pa = &a;
//	char* pa = &a;//char*类型的指针只能访问1个字节，而int*类型的指针可以访问4个字节
//	double* pa = &a;//double*类型可以访问8个字节，会造成越界访问，访问到后面的
//	*pa = 0;
//	return 0;
//}
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	printf("pa  =%p\n", pa);
//	printf("pa+1=%p\n", pa+1);
//	printf("pc  =%p\n", pc);
//	printf("pc+1=%p\n", pc+1);
//	//指针的类型决定了指针向前向后走多大距离
//	return 0;
//}
//int main()
//{
//	int a = 10;
//	char* pc = &a;
//	char ch = 'w';
//	void* pv = &a;
//	pv = &ch;
//	//*pv = 'm';//void类型指针不能解引用操作
//	//pv=pv+1//err
//	return 0;
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ",*(p+i));//*解引用（间接访问）
//	}
//	printf("\n");
//	for (i = sz - 1; i >= 0; i--)
//	{
//		printf("%d ", *(p + i));
//	}
//	/*for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}*/
//	return 0;
//}
//int main()
//{
//	char arr[] = "Hello World";
//	char* p = &arr[0];
//	while (*p != '\0')//while(*p)因为遇到\0，ASCALL值为0
//	{
//		printf("%c", *p);
//		p++;
//	}
//	return 0;
//}
//int main()
//{
//	//指针-指针的绝对值是两个指针之间的元素个数
//	//前提：两个指针指向同一块空间
//	int arr[10] = { 0 };
//	printf("%lld\n", &arr[9] - &arr[0]);
//	printf("%lld\n", &arr[0] - &arr[9]);
//	return 0;
//}
#include<string.h>
//int main()
//{
	//char arr[] = "abcdef";
	//printf("%zu", strlen(arr));
	//return 0;
//}
//size_t my_strlen(char* p)
//{
//	size_t count = 0;
//	while (*p != '\0')
//	{
//		count++;
//		p++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zu", my_strlen(arr));
//	return 0;
//}
//size_t my_strlen(char* p)
//{
//	char* start = p;
//	while (*p)
//	{
//		p++;
//	}
//	return p-start;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zu", my_strlen(arr));
//	return 0;
//}
int main()
{
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int* p = arr;
	int sz = sizeof(arr) / sizeof(arr[0]);
	while (p < arr + sz)
	{
		printf("%d ", *p);
		p++;
	}
	return 0;
}